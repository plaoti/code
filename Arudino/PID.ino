#include <Servo.h>

// Arduino pin assignment
#define PIN_LED   9
#define PIN_SERVO 10
#define PIN_IR    A0

// Debug mode
#define MODE   2  // 0: serial plotter, 1: serial monitor, 2: evaluation

// Event interval parameters
#define _INTERVAL_DIST    20    // distance sensor interval (unit: ms)
#define _INTERVAL_SERVO   20    // servo interval (unit: ms)

//////////////// DO NOT modify below section!! //////////////////////////    
#define _INTERVAL_SERIAL  100    // serial interval (unit: ms)
#define _INTERVAL_MOVE    10000  // Target move interval (unit: ms)
/////////////////////////////////////////////////////////////////////////

// EMA filter configuration for the IR distance sensor
#define _EMA_ALPHA_55   0.45    // [A진동] C쪽(55): 지금 잘 되니 그대로
#define _EMA_ALPHA_255  0.2   // [A진동] A쪽(255): 노이즈 크니 부드럽게 (계속 떨리면 0.2)
#define _EMA_ALPHA_D    0.42   // EMA weight for the derivative term

// Servo adjustment
#define _DUTY_MAX 1850
#define _DUTY_NEU 1250   // <-- 빔이 수평이 되는 듀티로 반드시 재보정할 것
#define _DUTY_MIN 600

#define _SERVO_ANGLE_DIFF  198  // |D - E| degree
#define _SERVO_SPEED       310  // servo speed (deg/s)

// ===== PID parameters (목표별 개별 설정) =====
// 55mm 목표 (센서 가까운 쪽)
#define _KP_55   4.5
#define _KD_55   435.0
#define _KI_55   0.7

// 255mm 목표 (센서 먼 쪽)
#define _KP_255  4.2
#define _KD_255  350.0
#define _KI_255  0.4

#define _ITERM_MAX   200.0

// 목표별 적분 밴드
#define _ITERM_BAND_55   200.0
#define _ITERM_BAND_255  70.0

// 정지(고착) 감지 후 킥
#define _STUCK_SPEED  0.3   // 20ms당 이동량(mm)이 이보다 작으면 멈춘 것으로 판단
#define _STUCK_CNT    6     // 6회(120ms) 연속 멈추면 킥
#define _KICK         90.0  // 킥 크기(duty)
#define _KICK_MIN_ERR 15.0  // [A진동] 오차가 이보다 클 때만 킥 (목표 근처에서는 킥 안 함)

// 이동 중 D항 제한 (중간에 걸리는 현상 방지)
#define _D_ZONE   100.0   // 오차가 이보다 크면(이동 중) D항 제한
#define _D_RATIO  0.7    // 이동 중 |D항| <= 0.7 x |P항|

// [A진동] 목표 근처에서 거의 멈췄을 때 D항 끄기
#define _D_OFF_ERR    5.0   // 오차가 이보다 작고
#define _D_OFF_SPEED  0.5   // 이동량이 이보다 작으면 D항 = 0

// ===== 목표점 앵커 (이 두 점에서 변환 오차 0) =====
#define _ADC_AT_55   446
#define _ADC_AT_255  228

// Sensor valid range (calibration table 범위)
#define _ADC_MIN  201
#define _ADC_MAX  641

// global variables
Servo myservo;
float dist_ema;
float dist_prev;
bool  dist_valid;

// Event periods
unsigned long last_sampling_time_dist, last_sampling_time_servo, last_sampling_time_serial;
bool event_dist, event_servo, event_serial;

//////////////// DO NOT modify below section!! /////////////////////////        
unsigned long error_sum, error_cnt, toggle_cnt;
unsigned long last_sampling_time_move; // unit: msec
float dist_target = 55;

#define _TIME_TO_STABILIZE  3000  // time to control 
#define _ERROR_ALLOWED      3     // allowable error (unit: mm)
////////////////////////////////////////////////////////////////////////

// Servo speed control
int duty_chg_per_interval;

// Servo position
int duty_target, duty_current;

// PID variables
float error_current, error_prev;
float dist_target_prev;
float pterm, dterm, iterm;
float kp, kd, ki;   // 현재 적용 중인 게인
float iband;        // 현재 적용 중인 적분 밴드
float ema_a;        // [A진동] 현재 적용 중인 EMA 비율
int   stuck_cnt = 0;// 정지 카운터

// ===== 보정 테이블 (실측 13점, ADC 오름차순) =====
const float CAL_ADC[]  = {201, 216, _ADC_AT_255, 245, 261, 276, 296, 314, 341, 390, _ADC_AT_55, 574, 641};
const float CAL_DIST[] = {300, 275, 255,         225, 200, 175, 150, 125, 100,  75, 55,          25,   0};
#define CAL_N (sizeof(CAL_ADC) / sizeof(CAL_ADC[0]))

float volt_to_distance(float a_value);
float ir_sensor_trimmed(unsigned int n);
unsigned int ir_sensor_filtered(unsigned int n, float position, int verbose);

// 목표에 따라 게인 선택 (155mm 기준)
void select_gain() {
  if (dist_target < 155) {
    kp = _KP_55;  kd = _KD_55;  ki = _KI_55;  iband = _ITERM_BAND_55;  ema_a = _EMA_ALPHA_55;
  } else {
    kp = _KP_255; kd = _KD_255; ki = _KI_255; iband = _ITERM_BAND_255; ema_a = _EMA_ALPHA_255;
  }
  stuck_cnt = 0;
}

void setup() {
  pinMode(PIN_LED, OUTPUT);

  myservo.attach(PIN_SERVO);
  duty_target = duty_current = _DUTY_NEU;
  myservo.writeMicroseconds(duty_current);

  duty_chg_per_interval =
    (float)(_DUTY_MAX - _DUTY_MIN) * ((float)_SERVO_SPEED / _SERVO_ANGLE_DIFF) * (_INTERVAL_SERVO / 1000.0);
  if (duty_chg_per_interval < 1) duty_chg_per_interval = 1;

  Serial.begin(1000000);

  dist_ema = volt_to_distance(ir_sensor_trimmed(30));
  dist_prev = dist_ema;
  error_prev = dist_target - dist_ema;
  dist_target_prev = dist_target;
  iterm = 0.0;
  dterm = 0.0;
  select_gain();

  unsigned long t = millis();
  last_sampling_time_dist = last_sampling_time_servo =
  last_sampling_time_serial = last_sampling_time_move = t;
}

void loop() {
  unsigned long time_current = millis();

  if (time_current >= (last_sampling_time_dist + _INTERVAL_DIST)) {
    last_sampling_time_dist += _INTERVAL_DIST;
    event_dist = true;
  }
  if (time_current >= (last_sampling_time_servo + _INTERVAL_SERVO)) {
    last_sampling_time_servo += _INTERVAL_SERVO;
    event_servo = true;
  }
  if (time_current >= (last_sampling_time_serial + _INTERVAL_SERIAL)) {
    last_sampling_time_serial += _INTERVAL_SERIAL;
    event_serial = true;
  }

//////////////// DO NOT modify below section!! /////////////////////////        
  if (time_current >= (last_sampling_time_move + _INTERVAL_MOVE)) {
        last_sampling_time_move += _INTERVAL_MOVE;
        dist_target = 310 - dist_target;
        if (MODE == 2 && ++toggle_cnt == 5) {
          Serial.println("--------------------------------------------------");
          Serial.print("ERR_cnt:");
          Serial.print(error_cnt);
          Serial.print(",ERR_sum:");
          Serial.print(error_sum);
          Serial.print(",ERR_ave:");
          Serial.println(error_sum / (float) error_cnt);
          exit(0);
        }
  }
////////////////////////////////////////////////////////////////////////

  // 목표가 바뀌면 적분항 리셋 + 게인 전환
  if (dist_target != dist_target_prev) {
    iterm = 0.0;
    dist_target_prev = dist_target;
    select_gain();
  }

  if (event_dist) {
    float dist_filtered;
    int control;

    event_dist = false;

    dist_filtered = volt_to_distance(ir_sensor_trimmed(30));
    dist_ema = ema_a * dist_filtered + (1.0 - ema_a) * dist_ema;   // [A진동] 목표별 EMA

    error_current = dist_target - dist_ema;

//////////////// DO NOT modify below section!! /////////////////////////
    if (time_current >= last_sampling_time_move + _TIME_TO_STABILIZE) {
      error_cnt++;
      if (abs(error_current) > _ERROR_ALLOWED) {
        error_sum += abs(error_current);
      }
    }
    if (abs(error_current) <= _ERROR_ALLOWED) {
      digitalWrite(PIN_LED, 0);      
    } else {
      digitalWrite(PIN_LED, 1);
    }
////////////////////////////////////////////////////////////////////////

    pterm = kp * error_current;

    // 이동량 (dist_prev 갱신 전에 계산)
    float speed = abs(dist_ema - dist_prev);

    // derivative on measurement + 저역통과
    float draw = -kd * (dist_ema - dist_prev);
    dterm = _EMA_ALPHA_D * draw + (1.0 - _EMA_ALPHA_D) * dterm;
    dist_prev = dist_ema;

    // conditional integration (목표별 밴드)
    if (dist_valid && abs(error_current) < iband)
      iterm += ki * error_current;
    if (iterm >  _ITERM_MAX) iterm =  _ITERM_MAX;
    if (iterm < -_ITERM_MAX) iterm = -_ITERM_MAX;

    // 고착 감지: 목표에서 멀리 떨어져 멈췄을 때만 킥
    float kick = 0.0;
    if (abs(error_current) > _KICK_MIN_ERR && speed < _STUCK_SPEED) {   // [A진동]
      if (++stuck_cnt >= _STUCK_CNT) {
        kick = (error_current > 0) ? _KICK : -_KICK;
      }
    } else {
      stuck_cnt = 0;
    }

    // 이동 중에는 D항이 P항을 이겨서 제어 방향이 뒤집히지 않게 제한
    float d_use = dterm;
    if (abs(error_current) > _D_ZONE) {
      float lim = _D_RATIO * abs(pterm);
      if (d_use >  lim) d_use =  lim;
      if (d_use < -lim) d_use = -lim;
    }

    // [A진동] 목표 근처에서 거의 멈췄으면 D항 노이즈 제외
    if (abs(error_current) < _D_OFF_ERR && speed < _D_OFF_SPEED) d_use = 0.0;

    control = pterm + d_use + iterm + kick;
    error_prev = error_current;

    duty_target = _DUTY_NEU + control;

    if (duty_target < _DUTY_MIN) duty_target = _DUTY_MIN;
    if (duty_target > _DUTY_MAX) duty_target = _DUTY_MAX;
  }

  if (event_servo) {
    event_servo = false;

    if (duty_target > duty_current) {
      duty_current += duty_chg_per_interval;
      if (duty_current > duty_target) duty_current = duty_target;
    } else {
      duty_current -= duty_chg_per_interval;
      if (duty_current < duty_target) duty_current = duty_target;
    }

    myservo.writeMicroseconds(duty_current);    
  }

  //////////////// DO NOT modify below section!! /////////////////////////        
  if (event_serial) {
    event_serial = false;
    
    if (MODE == 0) { // use for debugging with serial plotter
      Serial.print("MIN:0,MAX:310,TARGET:"); Serial.print(dist_target);
      Serial.print(",DIST:");                Serial.print(dist_ema);
      Serial.print(",ERR_ave(10X):");        Serial.println(error_sum / (float) error_cnt * 10);
    }

    if (MODE == 1) { // use for debugging with serial monitor
      Serial.print("MIN:0,MAX:310,TARGET:"); Serial.print(dist_target);
      Serial.print(",DIST:");    Serial.print(dist_ema);
      Serial.print(",pterm:");   Serial.print(pterm);
      Serial.print(",dterm:");   Serial.print(dterm);
      Serial.print(",iterm:");   Serial.print(iterm);
      Serial.print(",ERR_cnt:"); Serial.print(error_cnt);
      Serial.print(",ERR_sum:"); Serial.print(error_sum);
 
      Serial.print(",ERR_current:"); Serial.print(abs(error_current));
      Serial.print(",ERR_ave:"); Serial.println(error_sum / (float) error_cnt);
    }

    if (MODE == 2) { // use for evaluation
      Serial.print("ERR_cnt:");
      Serial.print(error_cnt);
      Serial.print(",ERR_current:");
      Serial.print(abs(error_current));
      Serial.print(",ERR_sum:");
      Serial.print(error_sum);
      Serial.print(",ERR_ave:");
      Serial.println(error_sum / (float) error_cnt);
    }
  }
}
/////////////////////////////////////////////////////////////////////////

// 구간 선형보간: 테이블 점(특히 55, 255 앵커)에서 정확히 일치
float volt_to_distance(float a_value)
{
  dist_valid = (a_value >= _ADC_MIN && a_value <= _ADC_MAX);
  return -0.000003082976 * a_value * a_value * a_value
       + 0.004806935 * a_value * a_value
       - 2.76047975 * a_value
       + 604.929548;
      
}

int compare(const void *a, const void *b) {
  unsigned int x = *(const unsigned int *)a, y = *(const unsigned int *)b;
  return (x > y) - (x < y);
}

unsigned int ir_sensor_filtered(unsigned int n, float position, int verbose)
{
  static unsigned int ir_val[100];
  unsigned int ret_val;
  unsigned long start_time = 0;

  if (verbose >= 2) start_time = millis();

  if ((n == 0) || (n > 100) || (position < 0.0) || (position > 1)) return 0;
  if (position == 1.0) position = 0.999;

  if (verbose == 1) {
    Serial.print("n: "); Serial.print(n);
    Serial.print(", position: "); Serial.print(position);
    Serial.print(", ret_idx: ");  Serial.println((unsigned int)(n * position));
    Serial.print("IR:");
  }

  for (unsigned int i = 0; i < n; i++) {
    ir_val[i] = analogRead(PIN_IR);
    if (verbose == 1) { Serial.print(" "); Serial.print(ir_val[i]); }
  }

  if (verbose == 1) Serial.print("  => ");

  qsort(ir_val, n, sizeof(unsigned int), compare);
  ret_val = ir_val[(unsigned int)(n * position)];

  if (verbose == 1) {
    for (unsigned int i = 0; i < n; i++) { Serial.print(" "); Serial.print(ir_val[i]); }
    Serial.print(" :: "); Serial.println(ret_val);
  }

  if (verbose >= 2) {
    Serial.print("Elapsed time: "); Serial.print(millis() - start_time); Serial.println("ms");
  }

  return ret_val;
}

float ir_sensor_trimmed(unsigned int n)   // 가운데 1/3 평균 (소수점 ADC)
{
  static unsigned int ir_val[100];
  if (n == 0 || n > 100) return 0;

  for (unsigned int i = 0; i < n; i++) ir_val[i] = analogRead(PIN_IR);
  qsort(ir_val, n, sizeof(unsigned int), compare);

  unsigned int lo = n / 3, hi = n - n / 3;
  float sum = 0;
  for (unsigned int i = lo; i < hi; i++) sum += ir_val[i];
  return sum / (float)(hi - lo);
}

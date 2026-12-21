#include<stdio.h>
int main() {
    int hour, min, time;
    scanf("%d %d %d",&hour, &min, &time);
    if(time>=60) {
        int Hourtime = time/60;
        int Mintime = time%60;
        
        if(min+Mintime>=60) { 
            Hourtime += (min+Mintime)/60;
            min = (min+Mintime)%60;
            
            if(hour+Hourtime>=24) {
                hour = (hour+Hourtime)%24;
                printf("%d %d",hour,min);
            }
            else { 
                printf("%d %d",hour+Hourtime,min);
            }
        }
        else {
            if(hour+Hourtime>=24) {
                hour = (hour+Hourtime)%24;
                printf("%d %d",hour, min+Mintime);
            }
            else {
                printf("%d %d",hour+Hourtime, min+Mintime);
            }
        }
    }
    else {
        if(min+time>=60) {
            hour += (min+time)/60;
            min = (min+time)%60;
            if(hour>=24) {
                hour = hour%24;
                printf("%d %d",hour, min);
            }
            else {
                printf("%d %d",hour, min);
            }
        }
        else {
            printf("%d %d",hour, min+time);
        }
    }
    return 0;
}

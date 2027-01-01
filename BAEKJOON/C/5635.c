#include<stdio.h>

typedef struct {
    char name[16];
    int day, month, year;
} Student;

int main() {
    int n;
    scanf("%d",&n);
    Student students[100];
    for(int i=0;i<n;i++) {
        scanf("%s %d %d %d",students[i].name,&students[i].day, &students[i].month, &students[i].year);
    }
    int min_year = 2011;
    int max_year = 1989;
    int index;
    for(int i=0;i<n;i++) {
        if(min_year>students[i].year) {
            min_year = students[i].year;
        }
        if(max_year<students[i].year) {
            max_year = students[i].year;
        }
    }
    int sorted[100];
    int sorted2[100];
    int u = 0;
    int u2 = 0;
    for(int i=0;i<n;i++) {
        if(students[i].year == min_year) {
            sorted[u] = i;
            u++;
        }
        if(students[i].year==max_year) {
            sorted2[u2] = i;
            u2 ++;
        }
    }
    int real_sorted[100];
    int real_sorted2[100];
    int min_month = 13;
    int max_month = 0;
    int k =0;
    int k2 = 0;
    for(int i=0;i<u;i++) {
        if(min_month>students[sorted[i]].month) {
            min_month = students[sorted[i]].month;
            
        }
    }
    
    for(int i=0;i<u2;i++) {
        if(max_month<students[sorted2[i]].month) {
            max_month = students[sorted2[i]].month;
        }
    }
    
    for(int i=0;i<u;i++) {
        if(min_month==students[sorted[i]].month) {
            real_sorted[k] = sorted[i];
            k++;
        }
    }
    for(int i=0;i<u2;i++) {
        if(max_month==students[sorted2[i]].month) {
            real_sorted2[k2] = sorted2[i];
            k2++;
        }
    }
    
    
    int min_day = 32;
    int max_day = 0;
    for(int i=0;i<k;i++) {
        if(min_day > students[real_sorted[i]].day) {
            min_day = students[real_sorted[i]].day;
        }
    }
    
    for(int i=0;i<k2;i++) {
        if(max_day < students[real_sorted2[i]].day) {
            max_day = students[real_sorted2[i]].day;
        }
    }
    
    int v = 0;
    int v2 = 0;
    for(int i=0;i<k;i++) {
        if(min_day==students[real_sorted[i]].day) {
            v = real_sorted[i];
        }
    }
    
    for(int i=0;i<k2;i++) {
        if(max_day == students[real_sorted2[i]].day) {
            v2 = real_sorted2[i];
        }
    }
    printf("%s\n",students[v2].name);
    printf("%s",students[v].name);
    
    //printf("%d %d",min_year,index);
    return 0;
}

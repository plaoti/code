#include<stdio.h>

typedef struct {
    char name[16];
    int day, month, year;
} Student;

int main() {
    int n;
    scanf("%d",&n);
    int arr[100];
    Student students[100];
    for(int i=0;i<n;i++) {
        scanf("%s %d %d %d",students[i].name,&students[i].day, &students[i].month, &students[i].year);
        arr[i] = 10000 * students[i].year + 100 * students[i].month + students[i].day;
    }
    int min = 99999999;
    int min_index;
    int max = -1;
    int max_index;
    for(int i=0;i<n;i++) {
        if(min>arr[i]) {
            min = arr[i];
            min_index = i;
        }
        if(max<arr[i]) {
            max = arr[i];
            max_index = i;
        }
    }
    printf("%s\n%s",students[max_index].name,students[min_index].name);
    
    //printf("%d %d",min_year,index);
    return 0;
}

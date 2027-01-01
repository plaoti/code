#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
int main() {
    char x[9];
    bool constructor = false;
    scanf("%s",x);
    int number = atoi(x);
    
    char f[12];
    int sum = 0;
    for(int i=1;i<number;i++) {
        snprintf(f, sizeof(f),"%d",i);
        for(int j=0;f[j]!='\0';j++) {
            sum += f[j] - '0';
        }
        // printf("s = %d\n",sum);
        if(i+sum==number) {
            printf("%d",i);
            constructor = true;
            break;
        }
        sum = 0;
    }
    if(constructor == false) {
        printf("0");
    }
    return 0;
}

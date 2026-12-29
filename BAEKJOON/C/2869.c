#include<stdio.h>
int main() {
    int up, down, v;
    scanf("%d %d %d",&up,&down,&v);
    int day;
    if((v-up)%(up-down)==0) {
        day = (v-up)/(up-down) + 1;
    }
    else {
        day = (v-up)/(up-down) + 2;
    }
    printf("%d",day);
    return 0;
}

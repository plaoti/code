#include<stdio.h>
#include<stdlib.h>
int main() {
    char x1[4], x2[4];
    scanf("%s %s",x1,x2);
    char real1[4], real2[4];
    for(int i=0;i<3;i++) {
        real1[i] = x1[2-i];
        real2[i] = x2[2-i];
    }
    // printf("%s %s ",real1, real2);
    if(atoi(real1)>atoi(real2)) {
        printf("%d",atoi(real1));
    }
    else {
        printf("%d",atoi(real2));
    }
    return 0;
    
}

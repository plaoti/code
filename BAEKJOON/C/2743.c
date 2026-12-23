#include<stdio.h>
int main() {
    char x[100];
    scanf("%s",x);
    int num=0;
    for(int i=0;i<100;i++,num++)
        if(x[i] == '\0') {
            break;
        }
    printf("%d",num);
    return 0;
}

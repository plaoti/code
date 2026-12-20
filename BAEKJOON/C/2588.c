#include<stdio.h>
int main() {
    int a, b;
    scanf("%d %d",&a,&b);
    int b3 = b/100;
    int b2 = b%100/10;
    int b1 = b%10;
    printf("%d\n%d\n%d\n%d",b1*a,b2*a,b3*a,b*a);
}

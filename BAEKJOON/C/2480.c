#include<stdio.h>
int main() {
    int a, b, c;
    scanf("%d %d %d",&a,&b,&c);
    if(a==b&&b==c) {
        printf("%d",10000+a*1000);
    }
    else if(a!=b&&b!=c&&a!=c) {
        int max = 0;
        if(a>max) {
            max = a;
        }
        if(b>max) {
            max = b;
        }
        if(c>max) {
            max = c;
        }
        printf("%d",max*100);
    }
    else {
        if(a==b) {
            printf("%d",1000+a*100);
        }
        if(a==c) {
            printf("%d",1000+a*100);
        }
        if(b==c) {
            printf("%d",1000+b*100);
        }
    }
}

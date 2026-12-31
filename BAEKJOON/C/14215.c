#include<stdio.h>
int main() {
    int a, b, c;
    scanf("%d %d %d",&a, &b, &c);
    if(a>b && a>c) {
        while(1) {
            if(a>=b+c) {
                a--;
            }
            else {
                break;
            }
        }
        
    }
    else if(b>a && b>c) {
        while(1) {
            if(b>=a+c) {
                b--;
            }
            else {
                break;
            }
        }
    }
    else {
        while(1) {
            if(c>=a+b) {
                c--;
            }
            else {
                break;
            }
        }
    }
    printf("%d",a+b+c);
    return 0;
}

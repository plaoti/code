#include<stdio.h>
int main() {
    int a, b, c;
    scanf("%d %d %d",&a, &b, &c);
    while(a!=0&&b!=0&&c!=0) {
        if( ((a>b&&a>c)&& a>=b+c) || ((b>a&&b>c)&& b>=a+c) || ((c>b&&c>a)&& c>=b+a) ) {
            printf("Invalid\n");
        }
        else if( (a==b&&b==c&&a==c)) {
            printf("Equilateral\n");
        }
        else if( (a==b&&a!=c) || (b==c&&a!=b) || (a==c&&a!=b) ) {
            printf("Isosceles\n");
        }
        else if( a!=b && b!=c && a!= c) {
            printf("Scalene\n");
        }
        else {
            printf("Invalid\n");
        }
        scanf("%d %d %d",&a, &b, &c);
    }
    return 0;
}

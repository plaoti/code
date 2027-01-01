#include<stdio.h>
#include<stdbool.h>
int main() {
    int a, b;
    int max_divisor = 1;
    int min_multiple = 1;
    bool end = false;
    scanf("%d %d",&a, &b);
    int k = a;
    int max;
    int v = b;
    if(k>v) {
        max = k;
    }
    else {
        max = v;
    }
    for(int i=2;i<=max;i++) {
        if(a%i==0&&b%i==0) {
            a /= i;
            b /= i;
            max_divisor *= i;
            // printf("엄%d %d %d엄\n",i,a,b);
            i = 1;
        }
    }
    min_multiple = min_multiple * max_divisor * a * b;
    if(k==v) {
        min_multiple = k;
    }
    
    printf("%d\n%d",max_divisor,min_multiple);
    return 0;
}

#include<stdio.h>
int main() {
    int n;
    scanf("%d",&n);
    long long int a = 0;
    long long int b = 1;
    long long int c=1, temp;
    for(int i=0;i<n-1;i++) {
        c = a + b;
        a = b;
        b = c;
    }
    printf("%lld",c);
    return 0;
}

#include<stdio.h>
int main() {
    long long int n;
    scanf("%lld",&n);
    long long int sum = 0;
    long long int i;
    for(i=1;sum<=n;i++) {
        sum += i;
    }
    printf("%lld",i-2);
    return 0;
}

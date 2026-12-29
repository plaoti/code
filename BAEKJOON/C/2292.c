#include<stdio.h>
int main() {
    long long int n;
    scanf("%lld",&n);
    long long int room = 1;
    int play = 1;
    for(long long int i=0;room<n;i++) {
        room += 6*(i+1);
        play ++;
    }
    printf("%d",play);
    return 0;
}

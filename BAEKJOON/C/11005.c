#include<stdio.h>
int main() {
    long long int N;
    scanf("%lld",&N);
    int n;
    scanf("%d",&n);
    char x[100];
    int arr[100];
    int i = 0;
    while(N!=0) {
        int k = N%n;
        if(k>=10) {
            x[i] = k -10 +'A';
        } 
        else {
            x[i] = k+'0';
        }
        
        N = N/n;
        i++;
        
    }
    for(int k= i-1;k>=0;k--) {
            printf("%c",x[k]);
        }
    return 0;
}

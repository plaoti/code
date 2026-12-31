#include<stdio.h>
int main() {
    int n;
    int k=0;
    scanf("%d",&n);
    if(n==1) {
        k =1;
    }
    for(int i=2;i<n;) {
        if(n%i==0) {
            printf("%d\n",i);
            n /= i;
        }
        if(n%i!=0) {
            i++;
        }
    }
    if(k!=1) {
        printf("%d",n);
    }
    
    return 0;
}

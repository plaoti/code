#include<stdio.h>
int main() {
    int n;
    scanf("%d",&n);
    int t = n / 2;
    int min = 1000000;
    for(int i=t;i>=0;i--) {
        if( (n-2*i)%5==0 ) {
            if(min>i + (n-2*i)/5 ) {
                min = i + (n-2*i)/5 ;
            }
        }
    }
    if(min==1000000) {
        printf("-1");
    }
    else {
        printf("%d",min);
    }
    
    return 0;
}

#include<stdio.h>
int main() {
    int m, n;
    scanf("%d %d",&m, &n);
    int sum = 0;
    int min = 100001;
    for(int i=m;i<=n;i++) {
        for(int j=1;j<=100;j++) {
            if(j*j==i) {
                if(i<min) {
                    min = i;
                }
                sum += i;
                break;
            }
        }
    }
    if(sum==0) {
        printf("-1");
    }
    else {
        printf("%d\n%d",sum,min);
    }
    return 0;
}

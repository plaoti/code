#include<stdio.h>
#include<stdbool.h>
int main() {
    int n, k;
    int new;
    bool check = false;
    scanf("%d %d",&n, &k);
    int sum = 0;
    for(int i=0;i<k-1;i++) {
        sum += i+1;
    }
    int arr[1000] = {0};
    if(k<=n && n>=sum+k) {
        
        for(int i=1;n>k;i++)
        {
            n-=k;
            // printf("\nt %d\n",n);
            if(sum==n) {
                printf("%d",k-1);
                check = true;
                break;
            }
            if(n<=k) {
                printf("%d",k);
                check = true;
                break;
            }
        }
    }
    if(check==false) {
        printf("-1");
    }
    // printf("엄%d엄",n);
    return 0;
}

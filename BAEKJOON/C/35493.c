#include<stdio.h>
int main() {
    int n;
    scanf("%d",&n);
    int sum = 0;
    int arr[100];
    for(int i=0;i<n;i++) {
        scanf("%d",&arr[i]);
        sum+=arr[i];
    }
    int k;
    if(sum%2==0) {
        printf("YES");
    }
    
    else {
        if(n>=2) {
            for(int i=0;i<n;i++) {
                if((sum-arr[i])%2==0) {
                    printf("YES");
                    break;
                }
            }
        }
        else {
            printf("NO");
        }
    }
    return 0;
}

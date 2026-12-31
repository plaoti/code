#include<stdio.h>
int main() {
    int n;
    int sum = 0;
    int last;
    scanf("%d",&n);
    while(n!=-1) {
        sum = 0;
        last = 0;
        for(int i=1;i<n;i++) {
            if(n%i==0) {
                sum += i;
                last = i;
            }
        }
        if(n==sum) {
            printf("%d = ",n);
            for(int i=1;i<n;i++) {
                if(n%i==0) {
                    printf("%d ",i);
                }
                if(n!=i&&n%i==0&&i!=last) {
                    printf("+ ");
                } 
            }
        }
        else {
            printf("%d is NOT perfect.",n);
        }
        printf("\n");
        
        
        scanf("%d",&n);
    }
    return 0;
}

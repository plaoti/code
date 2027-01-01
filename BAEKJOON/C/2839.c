#include<stdio.h>
#include<stdbool.h>
int main() {
    int n;
    int sum = 0;
    bool sugar = false;
    scanf("%d",&n);
    int min = 1000000;
    for(int i=0;i<n;i++) {
        for(int j=0;j<n;j++) {
            sum = 0;
            if(5*i+3*j==n) {
                sugar = true;
                sum = sum + i + j;
                if(min>sum) {
                    min = sum;
                }
            }
        }
    }
    if(sugar == true) {
        printf("%d",min);
    }
    else {
        printf("-1");
    }
    return 0;
}

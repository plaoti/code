#include<stdio.h>
int main() {
    int n;
    scanf("%d",&n);
    int number;
    int sum = 0;
    int sosu = 0;
    for(int i=0;i<n;i++) {
        sosu = 1;
        scanf("%d",&number);
        if(number == 1) {
            sosu = 0;
        }
        if(number == 2) {
            sosu = 1;
        }
        for(int i=2;i<number;i++) {
            if(number%i==0) {
                sosu = 0;
                break;
            }
        }
        if(sosu==1) {
            sum++;
        }
    }
    printf("%d",sum);
    return 0;
}

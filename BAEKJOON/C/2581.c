#include<stdio.h>
#include<stdbool.h>
int main() {
    int m, n;
    bool sosu = true;
    int arr[10000] = {0};
    int index = 0;
    int sum = 0;
    scanf("%d %d",&m,&n);
    if(m==1) {
        m = 2;
    }
    for(int i=m;i<=n;i++) {
        sosu = true;
        for(int j=2;j<i;j++) {
            if(i%j==0) {
                sosu = false;
                break;
            }
        }
        if(sosu==true) {
            arr[index] = i;
            index ++;
            sum += i;
        }
    }
    if(index==0||(m==1&&n==1)) {
        printf("-1");
    }
    else {
        printf("%d\n%d",sum,arr[0]);
    }
    
    return 0;
}

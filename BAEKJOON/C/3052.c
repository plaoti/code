#include<stdio.h>
int main() {
    int n;
    int sum = 0;
    int arr[43] = {0};
    for(int i=0;i<10;i++) {
        scanf("%d",&n);
        arr[n%42] ++;
    }
    for(int i=0;i<42;i++) {
        if(arr[i]!=0) {
            sum++;
        }
    }
    printf("%d",sum);
    return 0;
}

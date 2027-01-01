#include<stdio.h>
int main() {
    int arr[5];
    int sum = 0;
    for(int i=0;i<5;i++) {
        scanf("%d",&arr[i]);
        sum += arr[i];
    }
    int temp;
    for(int i=0;i<5;i++) {
        for(int j=0;j<5;j++) {
            if(arr[i]>arr[j]) {
                temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
    printf("%d\n%d",sum/5,arr[2]);
    return 0;
}

#include<stdio.h>
int main() {
    int n, k;
    scanf("%d %d",&n,&k);
    int arr[1000];
    for(int i=0;i<n;i++) {
        scanf("%d",&arr[i]);
    }
    int temp;
    for(int i=0;i<n;i++) {
        for(int j=0;j<n;j++) {
            if(arr[i]>arr[j]) {
                temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
    printf("%d",arr[k-1]);
    return 0;
}

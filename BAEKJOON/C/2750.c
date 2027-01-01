#include<stdio.h>
int main() {
    int n;
    int arr[1000];
    int index = 0;
    scanf("%d",&n);
    for(int i=0;i<n;i++) {
        scanf("%d",&arr[i]);
    }
        
    int temp;
    for(int i=0;i<n;i++) {
        for(int j=0;j<n;j++) {
            if(arr[i]<arr[j]) {
                temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
    for(int i=0;i<n;i++) {
        printf("%d\n",arr[i]);
    }
    return 0;
}

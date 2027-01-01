#include<stdio.h>
int main() {
    int n;
    scanf("%d",&n);
    int arr[100][2];
    int apple = 0;
    for(int i=0;i<n;i++) {
        scanf("%d %d",&arr[i][0],&arr[i][1]);
        // printf("%d ",arr[i][1] % arr[i][0]);
        apple += arr[i][1] % arr[i][0];
    }
    printf("%d",apple);
    return 0;
}

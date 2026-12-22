#include<stdio.h>
int main() {
    int n, m;
    scanf("%d %d",&n,&m);
    int arr[100];
    for(int i=0;i<n;i++) {
        arr[i] = i+1;
    }
    int i, j;
    int temp;
    for(int u=0;u<m;u++) {
        scanf("%d %d",&i,&j);
        temp = arr[i-1];
        arr[i-1] = arr[j-1];
        arr[j-1] = temp;
    }
    
    for(int u=0;u<n;u++) {
        printf("%d ",arr[u]);
    }
    return 0;
}

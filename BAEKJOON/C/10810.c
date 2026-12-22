#include<stdio.h>
int main() {
    int n, m;
    int i, j, k;
    int arr[100] = {0};
    scanf("%d %d",&n,&m);
    for(int u=0;u<m;u++) {
        scanf("%d %d %d",&i, &j, &k);
        for(int f=i;f<=j;f++) {
            arr[f-1] = k;
        }
    }
    for(int u=0;u<n;u++) {
        printf("%d ",arr[u]);
    }
    return 0;
}

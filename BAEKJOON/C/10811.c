#include<stdio.h>
int main() {
    int n, m;
    scanf("%d %d",&n,&m);
    int arr[100];
    int temp[100];
    for(int i=0;i<n;i++) {
        arr[i] = i+1;
        temp[i] = i+1;
    }
    int i, j;
    for(int u=0;u<m;u++) {
        scanf("%d %d",&i,&j);
        for(int k=i-1;k<j;k++) {
            temp[k] = arr[k]; 
            //printf("%d ",temp[k]);
        }
        //printf("\n--------\n");
        int count = 0;
        for(int k=i;k<j+1;k++,count++) {
            arr[k-1] = temp[j-1-count];
            //printf("%d ",arr[count]);
        }
        //printf("\n-------\n");
    }
    for(int u=0;u<n;u++) {
        printf("%d ",arr[u]);
    }
    return 0;
}

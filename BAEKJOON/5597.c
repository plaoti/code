#include<stdio.h>
int main() {
    int arr[30] = {0};
    int k;
    for(int i=0;i<28;i++) {
        scanf("%d",&k);
        arr[k-1] = 1;
    }
    int noArr[2] = {0};
    for(int i=0;i<30;i++) {
        if(arr[i]==0) {
            if(noArr[0]==0) {
                noArr[0] = i+1;
            }
            else {
                noArr[1] = i+1;
            }
        }
    }
    if(noArr[0] > noArr[1]) {
        printf("%d\n%d",noArr[1],noArr[0]);
    }
    else {
        printf("%d\n%d",noArr[0],noArr[1]);
    }
    return 0;
}

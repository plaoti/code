#include<stdio.h>
int main() {
    int n;
    scanf("%d",&n);
    //int i = 1;
    int sum = 0;
    int index;
    for(int i=0;sum+i+1<=n;i++) {
        sum += i;
        index = i+1;
    }
    int k = n - sum -1;
    if(index % 2==0) {
        printf("%d/%d",1+k, index-k);
    }
    else {
        printf("%d/%d",index-k, 1+k);
    }
    
    // printf("%d\n%d\n%d",sum,index,k);
    return 0;
}

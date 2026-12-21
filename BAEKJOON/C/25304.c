#include<stdio.h>
int main() {
    int price, n;
    scanf("%d %d",&price,&n);
    int sum = 0;
    for(int i=0;i<n;i++) {
        int p, num;
        scanf("%d %d",&p,&num);
        sum += p*num;
    }
    if(sum==price) {
        printf("Yes");
    }
    else {
        printf("No");
    }
    return 0;
}

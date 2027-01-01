#include<stdio.h>
int main() {
    int price;
    scanf("%d",&price);
    int n;
    int sum = 0;
    for(int i=0;i<9;i++) {
        scanf("%d",&n);
        sum += n;
    }
    printf("%d",price-sum);
    return 0;
}

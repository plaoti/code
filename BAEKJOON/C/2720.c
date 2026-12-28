#include<stdio.h>
int main() {
    int case_n;
    int money[4] = {25, 10, 5, 1};
    scanf("%d",&case_n);
    for(int i=0;i<case_n;i++) {
        int cent;
        scanf("%d",&cent);
        for(int j=0;j<4;j++) {
            printf("%d ",cent/money[j]);
            cent = cent%money[j];
        }
        printf("\n");
    }
    return 0;
}

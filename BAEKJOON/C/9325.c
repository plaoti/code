#include<stdio.h>
int main() {
    int t;
    scanf("%d",&t);
    int s, n, p, q;
    int sum;
    for(int i=0;i<t;i++) {
        scanf("%d",&s);
        sum = s;
        scanf("%d",&n);
        for(int j=0;j<n;j++) {
            scanf("%d %d",&p,&q);
            sum += p*q;
        }
        printf("%d\n",sum);
    }
    return 0;
}

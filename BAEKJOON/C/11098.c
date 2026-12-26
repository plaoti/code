#include<stdio.h>
int main() {
    int n, p;
    scanf("%d",&n);
    for(int i=0;i<n;i++) {
        int max = -1;
        int index = -1;
        char player[100][21];
        int money[100];
        scanf("%d",&p);
        for(int j=0;j<p;j++) {
            scanf("%d",&money[j]);
            scanf("%s",player[j]);
            if(money[j]>max) {
            max = money[j];
            index = j;
            }
        }
        printf("%s\n",player[index]);
    }
    return 0;
}

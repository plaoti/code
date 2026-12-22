#include<stdio.h>
int main() {
    int n;
    scanf("%d",&n);
    int plusArr[101] = {0};
    int minusArr[101] = {0};
    int zero = 0;
    int k;
    for(int i=0;i<n;i++) {
        scanf("%d",&k);
        if(k>0) {
            plusArr[k]++;
        }
        else if(k<0) {
            minusArr[-k]++;
        }
        else {
            zero++;
        }
    }
    int v;
    scanf("%d",&v);
    if(v>0) {
        printf("%d",plusArr[v]);
    }
    else if(v<0) {
        printf("%d",minusArr[-v]);
    }
    else {
        printf("%d",zero);
    }
    return 0;
}

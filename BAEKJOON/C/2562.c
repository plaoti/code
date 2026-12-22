#include<stdio.h>
int main() {
    int k;
    int num = 0;
    int max = -1;
    for(int i=1;i<10;i++) {
        scanf("%d",&k);
        if(k>max) {
            max = k;
            num = i;
        }
    }
    printf("%d\n%d",max,num);
    return 0;
}

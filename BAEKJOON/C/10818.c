#include<stdio.h>
int main() {
    int n;
    scanf("%d",&n);
    int k;
    int min = 1000001;
    int max = -1000001;
    for(int i=0;i<n;i++) {
        scanf("%d",&k);
        if(k>max) {
            max = k;
        }
        if(k<min) {
            min = k;
        }
    }
    printf("%d %d",min, max);
    return 0;
}

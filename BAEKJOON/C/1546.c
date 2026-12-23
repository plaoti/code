#include<stdio.h>
int main() {
    int n;
    scanf("%d",&n);
    int num[1000];
    int max = -1;
    for(int i=0;i<n;i++) {
        scanf("%d",&num[i]);
        if(num[i]>max) {
            max = num[i];
        }
    }
    float answer[1000];
    float sum;
    for(int i=0;i<n;i++) {
        answer[i] = num[i]/(double)max*100.0;
        sum += answer[i];
    }
    printf("%.10f",sum/n);
    return 0;
}

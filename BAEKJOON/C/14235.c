#include<stdio.h>
int main() {
    int n;
    int a;
    scanf("%d",&n);
    int present[500000];
    for(int i=0;i<100;i++) {
        present[i] = -1;
    }
    int now_pre_n = 0;
    int use_pre_n = 0;
    for(int i=0;i<n;i++) {
        scanf("%d",&a);
        if(a!=0) {
            for(int j=0;j<a;j++) {
                scanf("%d",&present[now_pre_n]);
                now_pre_n ++;
            }
        }
        else {
            if(now_pre_n==use_pre_n) {
                printf("-1\n");
            }
            else {
                int max = -1;
                int max_index = -1;
                for(int j=0;j<now_pre_n;j++) {
                    if(present[j]>max) {
                        max = present[j];
                        max_index = j;
                    }
                }
                printf("%d\n",max);
                present[max_index] = 0;
                use_pre_n ++;
            }
        }
    }
    return 0;
}

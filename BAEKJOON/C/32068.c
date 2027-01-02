#include<stdio.h>
int main() {
    int n;
    int l, r, s;
    scanf("%d",&n);
    for(int i=0;i<n;i++) {
        scanf("%d %d %d",&l,&r,&s);
        int t1 = r - s;
        int t2 = s - l;
        t1 = 2*t1 -1;
        t2 = 2*t2;
        if(t1>t2) {
            printf("%d\n",t2+1);
        }
        else {
            printf("%d\n",t1+1);
        }
    }
    return 0;
}

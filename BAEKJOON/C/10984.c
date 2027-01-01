#include<stdio.h>
int main() {
    int t, n;
    scanf("%d",&t);
    int g;
    double h;
    for(int i=0;i<t;i++) {
        scanf("%d",&n);
        double sum = 0;
        int gs = 0;
        for(int j=0;j<n;j++) {
            scanf("%d %lf",&g,&h);
            sum += g*h;
            gs += g;
        }
        printf("%d %lf\n",gs,sum/gs);
    }
    return 0;

}

#include<stdio.h>
int main() {
    int n, a, b;
    int min_x = 10001;
    int max_x = -10001;
    int min_y = 10001;
    int max_y = -10001;
    scanf("%d",&n);
    for(int i=0;i<n;i++) {
        scanf("%d %d",&a,&b);
        if(min_x>a) {
            min_x = a;
        }
        if(max_x<a) {
            max_x = a;
        }
        if(min_y>b) {
            min_y = b;
        }
        if(max_y<b) {
            max_y = b;
        }
    }
    printf("%d",(max_x-min_x)*(max_y-min_y));
    return 0;
}

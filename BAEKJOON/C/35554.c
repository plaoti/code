#include<stdio.h>
int main() {
    int a, b;
    scanf("%d %d",&a,&b);
    if( (a==0&&b==2) || (a==2&&b==0) ) {
        printf("RA");
    }
    else if( (a==2&&b==1) || (a==1&&b==2) ) {
        printf("AS");
    }
    else {
        printf("SR");
    }
    return 0;
}

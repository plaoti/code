#include<stdio.h>
int main() {
    char x[37];
    long long int n;
    int size = 0;
    scanf("%s %lld",x,&n);
    for(int i=0;x[i]!='\0';i++) {
        if(x[i]!='\0') {
            size ++;
        }
        else {
            break;
        }
    }
    long long int ans = 0;
    long long int u;
    for(int i=0;i<size;i++) {
        u = 1;
        for(int j=0;j<size-1-i;j++) {
            u *= n;
        }
        if(x[i]>='A'&&x[i]<='Z') {
            ans += (x[i] -'A' + 10) * u;
        }
        else {
            ans += (x[i] - '0') * u;
        }
    }
    printf("%lld",ans);
    // printf("\n%d",size);
    return 0;
}

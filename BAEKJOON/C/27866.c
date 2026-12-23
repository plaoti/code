#include<stdio.h>
int main() {
    char x[1000];
    scanf("%s",x);
    int n;
    scanf("%d",&n);
    printf("%c",x[n-1]);
    return 0;
}

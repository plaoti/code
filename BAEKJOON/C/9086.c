#include<stdio.h>
int main() {
    int n;
    scanf("%d",&n);
    char x[1000];
    for(int i=0;i<n;i++) {
        scanf("%s",x);
        printf("%c",x[0]);
        for(int j=0;j<1000;j++) {
            if(x[j]=='\0') {
                printf("%c\n",x[j-1]);
                break;
            }
        }
    }
    return 0;
}

#include<stdio.h>
int main() {
    int n;
    scanf("%d",&n);
    int r;
    char s[20];
    for(int i=0;i<n;i++) {
        scanf("%d %s",&r,s);
        for(int j=0;j<100;j++) {
            if(s[j]=='\0') {
                break;
            }
            for(int u=0;u<r;u++) {
                printf("%c", s[j]);
            }
        }
        printf("\n");
    }
    return 0;
}

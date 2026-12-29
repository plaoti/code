#include<stdio.h>
int main() {
    int n;
    scanf("%d",&n);
    int dot = 2;
    for(int i=0;i<n;i++) {
        dot = dot * 2 -1; 
    }
    int answer = dot * dot;
    printf("%d",answer);
    return 0;
}

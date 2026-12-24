#include<stdio.h>
int main() {
    char x[100];
    while(fgets(x,sizeof(x),stdin)!=NULL) {
        printf("%s",x);
    }
    return 0;
}

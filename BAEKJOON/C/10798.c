#include<stdio.h>
int main() {
    char x[5][17] = {0};
    for(int i=0;i<5;i++) {
        fgets(x[i],sizeof(x[i]),stdin);
    }
    for(int i=0;i<15;i++) {
        for(int j=0;j<5;j++) {
            if(x[j][i]!='\0'&&x[j][i]!='\n') {
                printf("%c",x[j][i]);
            }
        }
    }
    return 0;
}

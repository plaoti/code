#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
int main() {
    int n;
    bool syom = false;
    scanf("%d",&n);
    int i = 1;
    int k = 665;
    char x[12];
    int size;
    while(i < n) {
        k++;
        size = 0;
        syom = false;
        for(int j=0;x[j]!='\0';j++) {
            size ++;
        }
        snprintf(x, sizeof(x),"%d",k);
        for(int j=0;j<size-2;j++) {
            if(x[j]=='6'&&x[j+1]=='6'&&x[j+2]=='6') {
                syom = true;
            }
        }
        if(syom == true) {
            i++;
            // printf("엄%d엄\n",k);
        }
        
    }
    
    if(n==1) {
        printf("666");
    }
    else {
        printf("%d",k);
    }
    return 0;
}

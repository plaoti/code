#include<stdio.h>
int main() {
    char x[1000003];
    fgets(x, sizeof(x),stdin);
    int i=0;
    int index;
    for(int u=0;u<1000003;u++) {
        if(x[u]=='\0'||x[u]=='\n') {
            index = u;
            break;
        }
    }
    int answer=0;
    for(int u=0;u<index;u++) {
        if(x[u]==' '&&u!=0&&u!=index-1) {
            answer ++;
        }
    }
    if(index==1) {
        if(x[0]==' ') {
            answer = -1;
        }
    }
    printf("%d",answer+1);
    return 0;
}

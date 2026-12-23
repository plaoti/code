#include<stdio.h>
int main() {
    char x[100];
    int position[26];
    for(int i=0;i<26;i++) {
        position[i] = -1;
    }
    scanf("%s",x);
    for(int i=0;i<100;i++) {
        if(x[i]=='\0') {
            break;
        }
        //printf("%d\n",x[i]-'a');
        if(position[x[i]-'a']==-1) {
            position[x[i]-'a'] = i;
        }
        
    }
    for(int i=0;i<26;i++) {
        printf("%d ",position[i]);
    }
    return 0;
}

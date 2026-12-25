#include<stdio.h>
int main() {
    char x[1000001];
    int alp_count[26] = {0};
    scanf("%s",x);
    for(int i=0;i<1000001;i++) {
        if(x[i]=='\0') {
            break;
        }
        for(int j=0;j<26;j++) {
            if(x[i]=='A'+j||x[i]=='a'+j) {
                alp_count[j] ++;
            }
        }
    }
    int max = -1;
    int index;
    for(int i=0;i<26;i++) {
        if(alp_count[i]>max) {
            max = alp_count[i];
            index = i;
        }
    }
    int no = 0;
    for(int i=0;i<26;i++) {
        if(alp_count[i]==max&&index!=i) {
            no = 1;
            break;
        }
    }
    if(no==1) {
        printf("?");
    }
    else {
        printf("%c",'A'+index);
    }
    return 0;
}

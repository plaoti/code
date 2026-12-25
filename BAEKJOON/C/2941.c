#include<stdio.h>
int main() {
    char x[101];
    scanf("%s",x);
    int ans = 0;
    int n = 0;
    for(int i=0;i<101;i++) {
        n = 0;
        if(x[i]=='\0') {
            break;
        }
        if(x[i]=='c') {
            if(x[i+1]=='=') {
                i++;
                ans ++;
                n = 1;
            }
            else if(x[i+1]=='-') {
                i++;
                ans ++;
                n = 1;
            }
        }
        else if(x[i]=='d') {
            if(x[i+1]=='z') {
                if(x[i+2]=='=') {
                    i+=2;
                    ans ++;
                    n = 1;
                }
            }
            else if(x[i+1]=='-') {
                i++;
                ans ++;
                n = 1;
            }
        }
        else if(x[i]=='l') {
            if(x[i+1]=='j') {
                i++;
                ans ++;
                n = 1;
            }
        }
        else if(x[i]=='n') {
            if(x[i+1]=='j') {
                i++;
                ans ++;
                n = 1;
            }
        }
        else if(x[i]=='s') {
            if(x[i+1]=='=') {
                i++;
                ans ++;
                n = 1;
            }
        }
        else if(x[i]=='z') {
            if(x[i+1]=='=') {
                i++;
                ans ++;
                n = 1;
            }
        }
        if(n==0) {
            ans ++;
        }
    }
    printf("%d",ans);
    return 0;
}

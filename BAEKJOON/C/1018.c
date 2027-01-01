#include<stdio.h>
int main() {
    int m, n;
    char chess[50][50] = {0};
    scanf("%d %d",&m,&n);
    for(int i=0;i<m;i++) {
        for(int j=0;j<n;j++) {
            scanf(" %c",&chess[i][j]);
        }
    }
    int x, y;
    int min = 1000000;
    int sum = 0;
    for(int i=0;i+8<=m;i++) {
        for(int j=0;j+8<=n;j++) {
            sum = 0;
            // printf("엄%d %d엄\n",i, j);
            x = i;
            y = j;
            for(int k=x;k<8+x;k++) {
                for(int u=y;u<8+y;u++) {
                    if(k%2==0&&u%2==0) {
                        if(chess[k][u]=='W') {
                            sum ++;
                        }
                    }
                    else if(k%2==0&&u%2!=0) {
                        if(chess[k][u]=='B') {
                            sum++;
                        }
                    }
                    else if(k%2!=0&&u%2==0) {
                        if(chess[k][u]=='B') {
                            sum++;
                        }
                    }
                    else {
                        if(chess[k][u]=='W') {
                            sum++;
                        }
                    }
                }
            }
            if(min>sum) {
                min = sum;
            }
            sum = 0;
            for(int k=x;k<8+x;k++) {
                for(int u=y;u<8+y;u++) {
                    if(k%2==0&&u%2==0) {
                        if(chess[k][u]=='B') {
                            sum ++;
                        }
                    }
                    else if(k%2==0&&u%2!=0) {
                        if(chess[k][u]=='W') {
                            sum++;
                        }
                    }
                    else if(k%2!=0&&u%2==0) {
                        if(chess[k][u]=='W') {
                            sum++;
                        }
                    }
                    else {
                        if(chess[k][u]=='B') {
                            sum++;
                        }
                    }
                }
            }
            if(min>sum) {
                min = sum;
            }
        }
    }
    printf("%d",min);
    return 0;
    
}

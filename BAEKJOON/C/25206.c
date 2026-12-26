#include<stdio.h>
int main() {
    char x[51];
    char g[3]; //등급
    float credit;
    int i=0;
    float score;
    float sum = 0;
    while(scanf("%s",x)!=EOF) {
        scanf("%f",&credit);
        scanf("%s",g);
        if(g[0]=='A'&&g[1]=='+') {
            score = 4.5;
        }
        else if(g[0]=='A'&&g[1]=='0') {
            score = 4.0;
        }
        else if(g[0]=='B'&&g[1]=='+') {
            score = 3.5;
        }
        else if(g[0]=='B'&&g[1]=='0') {
            score = 3.0;
        }
        else if(g[0]=='C'&&g[1]=='+') {
            score = 2.5;
        }
        else if(g[0]=='C'&&g[1]=='0') {
            score = 2.0;
        }
        else if(g[0]=='D'&&g[1]=='+') {
            score = 1.5;
        }
        else if(g[0]=='D'&&g[1]=='0') {
            score = 1.0;
        }
        else if(g[0]=='P') {
            score = 0.0;
            i -= credit;
        }
        else {
            score = 0.0;
        }
        i += credit;
        sum += credit * score;
    }
    printf("%.10f",sum/i);
    return 0;
}

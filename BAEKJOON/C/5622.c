#include<stdio.h>
int main() {
    char x[15];
    scanf("%s",x);
    int i = 0;
    int time_s = 0;
    while(1) {
        switch(x[i]) {
            case 'A':
            case 'B':
            case 'C':
                time_s += 3;
                break;
            case 'D':
            case 'E':
            case 'F':
                time_s += 4;
                break;
            case 'G':
            case 'H':
            case 'I':
                time_s += 5;
                break;
            case 'J':
            case 'K':
            case 'L':
                time_s += 6;
                break;
            case 'M':
            case 'N':
            case 'O':
                time_s += 7;
                break;
            case 'P':
            case 'Q':
            case 'R':
            case 'S':
                time_s += 8;
                break;
            case 'T':
            case 'U':
            case 'V':
                time_s += 9;
                break;
            case 'W':
            case 'X':
            case 'Y':
            case 'Z':
                time_s += 10;
                break;
        }
        i++;
        if(x[i]=='\0') {
            break;
        }
    }
    printf("%d",time_s);
}

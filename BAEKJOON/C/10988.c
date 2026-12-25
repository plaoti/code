#include<stdio.h>
int main() {
    char x[101];
    char copy_x[101];
    scanf("%s",x);
    int arr_size;
    for(int i=0;i<101;i++) {
        if(x[i]=='\0') {
            arr_size = i;
            break;
        }
        copy_x[i] = x[i];
    }
    int no = 0;
    int num = arr_size/2;
    if(arr_size%2!=0) {
        for(int i=0;i<num;i++) {
            if(x[i] != copy_x[arr_size-i-1]) {
                printf("0");
                no = 1;
                break;
            }
        }
        if(no!=1) {
            printf("1");
        }
    }
    else {
        for(int i=0;i<num;i++) {
            if(x[i]!=copy_x[arr_size-i-1]) {
                printf("0");
                no = 1;
                break;
            }
        }
        if(no!=1) {
            printf("1");
        }
    }
    // printf("%d",arr_size);
}

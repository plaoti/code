#include<stdio.h>
int main() {
    int arr[9][9];
    int max = -1;
    int index_row, index_col;
    for(int i=0;i<9;i++) {
        for(int j=0;j<9;j++) {
            scanf("%d",&arr[i][j]);
            if(arr[i][j]>max) {
                max = arr[i][j];
                index_row = i+1;
                index_col = j+1;
            }
        }
    }
    printf("%d\n%d %d",max,index_row,index_col);
    return 0;
}

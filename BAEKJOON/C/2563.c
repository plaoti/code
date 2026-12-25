#include<stdio.h>
int main() {
    int paper_n;
    scanf("%d",&paper_n);
    int paper_r, paper_c;
    int paper_arr[100][100] = {0};
    for(int k=0;k<paper_n;k++) {
        scanf("%d %d",&paper_r,&paper_c);
        for(int i=paper_r;i<paper_r+10;i++) {
            for(int j=paper_c;j<paper_c+10;j++) {
                paper_arr[i][j] = 1;
            }
        }
    }
    // printf("\n--------------\n");
    int sum = 0;
    for(int i=0;i<100;i++) {
        for(int j=0;j<100;j++) {
            if(paper_arr[i][j]==1) {
                sum ++;
            }
        }
    }
    printf("%d",sum);
    return 0;
}

#include<stdio.h>
int main() {
    int friend1;
    int fri[100];
    int target[100];
    int score[100] = {0};
    int game_n;
    scanf("%d %d",&friend1,&game_n);
    for(int i=0;i<game_n;i++) {
        scanf("%d",&target[i]);
    }
    for(int i=0;i<game_n;i++) {
        int now_target = target[i]-1;
        for(int j=0;j<friend1;j++) {
            scanf("%d",&fri[j]);
            if(fri[j] == now_target+1) {
                score[j] ++;
            }
            else {
                score[now_target] ++;
            }
        }
    }
    for(int i=0;i<friend1;i++) {
        printf("%d\n",score[i]);
    }
    return 0;
}

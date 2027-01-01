#include<stdio.h>
#include<stdbool.h>
int sang_card[20000001] = {0};
int main() {
    int n;
    scanf("%d",&n);
    
    int temp;
    for(int i=0;i<n;i++) {
        scanf("%d",&temp);
        sang_card[temp+10000000] ++;
        // printf("엄%d엄\n",temp+10000000);
    } 
    int m;
    scanf("%d",&m);
    for(int i=0;i<m;i++) {
        scanf("%d",&temp);
        printf("%d ",sang_card[temp+10000000]);
    }
    return 0;
    
    
}

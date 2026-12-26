#include<stdio.h>
int main() {
    int n;
    scanf("%d",&n);
    char x[101];
    
    int no = 0;
    int sum = 0;
    for(int i=0;i<n;i++) {
        int alpha_check[26] = {0};
        scanf("%100s",x);
        no = 0;
        
        for(int j=0;x[j]!='\0';j++) {
            if(j>0&&x[j]!=x[j-1]&&alpha_check[x[j]-'a']==1) {
                no = 1;
                break;
            }
            alpha_check[x[j] -'a'] = 1;
            
        }
        if(no==0) {
            sum++;
        }
    }
    printf("%d",sum);
}

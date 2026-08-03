#include <stdio.h>
int main(){
    int t;
    scanf("%d", &t);
    while(t--){
        char grid[10][12];
        for(int i=0;i<10;i++){
            scanf("%s", grid[i]);
        }
        long long score = 0;
        for(int i=0;i<10;i++){
            for(int j=0;j<10;j++){
                if(grid[i][j]=='X'){
                    int m = i;
                    if(j<m) m=j;
                    if(9-i<m) 
                    m=9-i;
                    if(9-j<m)
                    m=9-j;
                    score += (m+1);
                }
            }
        }
        printf("%lld
", score);
    }
    return 0;
}
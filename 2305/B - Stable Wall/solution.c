#include<stdio.h>
int main(){
    int t;
    scanf("%d",&t);
    while(t--){
        int n,m,f=1;
        char s[100][101];
        scanf("%d %d",&n,&m);
        for(int i=0;i<n;i++){
            scanf("%s",s[i]);
        }
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                int x=0,y=0;
                for(int k=0;k<m;k++){
                    if(s[i][k]=='#'&&s[j][k]=='.'){
                        x=1;
                    }
                    if(s[i][k]=='.'&&s[j][k]=='#'){
                        y=1;
                    }
                }
                if(x&&y){
                    f=0;
                }
            }
        }
        if(f){
            printf("YES
");
        }
        else{
            printf("NO
");
        }
    }
    return 0;
}
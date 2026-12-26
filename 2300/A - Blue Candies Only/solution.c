#include<stdio.h>
int main(){
    int t;
    scanf("%d",&t);
    while(t--){
        int n,c=0;
        char s[101];
        scanf("%d%s",&n,s);
        int a=n;
        for(int i=0;i<=n;i++)
        {
            if(s[i]=='R'){
                c++;
            }else{
                a-=(c+1)/2;
                c=0;
            }
        }
        printf("%d
",a);
    }
    return 0;
}
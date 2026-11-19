#include<stdio.h>
int main(){
    int t;
    scanf("%d",&t);
    while(t--)
    {
        int n;
        char s[105];
        scanf("%d",&n);
        scanf("%s",s);
        int bal=0,ans=0;
        for(int i=0;i<n;i++)
        {
            if(s[i]=='(')
            bal++;
            else bal--;
            if(-bal>ans)
            ans=-bal;
        }
        printf("%d
",ans);
    }
    return 0;
}
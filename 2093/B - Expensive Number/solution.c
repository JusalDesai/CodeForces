#include<stdio.h>
#include<string.h>
int main(void)
{
    int t;
    scanf("%d",&t);
    while(t--){
        char s[205];
        scanf("%s",s);
        int L=strlen(s);
        int p=L-1;
        while(p>0 && s[p]=='0')
        p--;
        int ans=L-1-p;
        for(int i=0;i<p;i++)
        {
            if(s[i]!='0')
            ans++;
        }
        printf("%d
",ans);
    }
    return 0;
}
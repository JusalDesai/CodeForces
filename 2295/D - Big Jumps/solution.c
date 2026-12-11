#include <stdio.h>
char s[200005];
int main()
{
    int t;
    scanf("%d",&t);
    while(t--)
    {
        int n;
        scanf("%d",&n);
        scanf("%s",s);
        long long ans=0;
        long long tp=1;
        for(int i=1;i<n;i++)
        {
            char a=s[i-1],b=s[i];
            int axa=(a=='L'||a=='R')?0:1;
            int axb=(b=='L'||b=='R')?0:1;
            if((a=='L'&& b=='R')||(a=='R'&& b=='L')||(a=='U'&& b=='D')||(a=='D'&& b=='U'))
            {
                ans+=tp;
            }
            if(axa==axb)
            {
                tp++;
            }
            else
            {
                tp=1;
            }
        }
        printf("%lld
",ans);
    }
    return 0;
}
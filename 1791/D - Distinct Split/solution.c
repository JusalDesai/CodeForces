#include<stdio.h>
#include<string.h>
char s[200005];
int pre[200005],suf[200005];
int main()
{
    int t;
    scanf("%d",&t);
    while(t--)
    {
        int n;
        scanf("%d",&n);
        scanf("%s",s);
        int seen[26]={0};
        int c=0;
        for(int i=0;i<n;i++)
        {
            if(!seen[s[i]-'a'])
            {
                seen[s[i]-'a']=1;
                c++;
            }
            pre[i]=c;
        }
        memset(seen,0,sizeof(seen));
        c=0;
        for(int i=n-1;i>=0;i--)
        {
            if(!seen[s[i]-'a'])
            {
                seen[s[i]-'a']=1;
                c++;
            }
            suf[i]=c;
        }
        int best=0;
        for(int i=0; i<n-1 && i<100000; i++)
        {
            int v=pre[i]+suf[i+1];
            if(v>best)
            best=v;
        }
        printf("%d
",best);
    }
    return 0;
}
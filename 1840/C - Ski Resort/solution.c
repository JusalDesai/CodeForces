#include<stdio.h>
int main()
{
    int t,n,k,i,cur;
    long long q,x,ans;
 
    scanf("%d",&t);
    while(t--)
    {
        scanf("%d%d%lld",&n,&k,&q);
        cur=0;
        ans=0;
        for(i=0;i<n;i++)
        {
            scanf("%lld",&x);
            if(x<=q)
            {
                cur++;
            }
            else
            {
                cur=0;
            }
            if(cur>=k)
            {
                ans+=cur-k+1;
            }
        }
        printf("%lld
",ans);
    }
    return 0;
}
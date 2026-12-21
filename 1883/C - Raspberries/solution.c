#include<stdio.h>
int main()
{
    int t,n,k,i,x,ev,best,c,ans;
    scanf("%d",&t);
    while(t--)
    {
        scanf("%d%d",&n,&k);
        ev=0;
        best=100;
        for(i=0;i<n;i++)
        {
            scanf("%d",&x);
            if(x%2==0)
            {
                ev++;
            }
            c=(k-x%k)%k;
            if(c<best)
            {
                best=c;
            }
        }
        ans=best;
        if(k==4)
        {
            int need=2-ev;
            if(need<0)
            {
                need=0;
            }
            if(need<ans)
            {
                ans=need;
            }
        }
        printf("%d
",ans);
    }
 
    return 0;
}
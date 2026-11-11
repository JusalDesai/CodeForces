#include<stdio.h>
int cnt[400005];
int main()
{
    int t;
    scanf("%d",&t);
    while(t--)
    {
        int n;
        scanf("%d",&n);
        for(int i=0;i<=2*n;i++)
        cnt[i]=0;
        long long ans=0;
        for(int i=1;i<=n;i++)
        {
            int a;
            scanf("%d",&a);
            int d=a-i+n;
            ans+=cnt[d];
            cnt[d]++;
        }
        printf("%lld
",ans);
    }
    return 0;
}
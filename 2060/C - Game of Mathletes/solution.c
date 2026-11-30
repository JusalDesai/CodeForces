#include<stdio.h>
#include<stdlib.h>
int main()
{
    int t;
    scanf("%d",&t);
    while(t--)
    {
        int n,k;
        scanf("%d%d",&n,&k);
        int*cnt=calloc(n+2,sizeof(int));
        for(int i=0;i<n;i++)
        {
            int x;
            scanf("%d",&x);
            cnt[x]++;
        }
        long long ans=0;
        for(int v=1;v<=n;v++)
        {
            int w=k-v;
            if(w<1||w>n)
            continue;
            if(v<w)ans+=cnt[v]<cnt[w]?cnt[v]:cnt[w];
            else if(v==w)
            ans+=cnt[v]/2;
        }
        printf("%lld
",ans);
        free(cnt);
    }
    return 0;
}
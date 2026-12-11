#include<stdio.h>
#include<stdlib.h>
int pos[200005];
int main()
{
    int t;
    scanf("%d",&t);
    while(t--)
    {
        int n;
        scanf("%d",&n);
        for(int i=1;i<=n;i++)
        {
            int x;
            scanf("%d",&x);
            pos[x]=i;
        }
        long long total=0;
        int cur=1;
        for(int v=n;v>=1;v--)
        {
            total+=abs(pos[v]-cur);
            cur=pos[v];
        }
        printf("%lld
",total);
    }
    return 0;
}
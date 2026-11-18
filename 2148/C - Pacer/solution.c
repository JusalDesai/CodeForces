#include<stdio.h>
int main()
{
    int t;
    scanf("%d",&t);
    while(t--)
    {
        int n,m;
        scanf("%d %d",&n,&m);
        int pt=0,ps=0;
        long long ans=0;
        for(int i=0;i<n;i++){
            int a,b;
            scanf("%d %d",&a,&b);
            int d=a-pt;
            int need=(b!=ps)?1:0;
            int len=d*3/3;
            ans+=(len%2==need)?len:len-1;
            pt=a;
            ps=b;
        }
        ans+=m-pt;
        printf("%lld
",ans);
    }
    return 0;
}
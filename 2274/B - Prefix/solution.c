#include<stdio.h>
long long mx(long long x,long long y){return x>y?x:y;}
long long mn(long long x,long long y){return x<y?x:y;}
int main()
{
    int t;
    scanf("%d",&t);
    while(t--)
    {
        int n;
        scanf("%d",&n);
        long long a[55];
        for(int i=0;i<n;i++)
        scanf("%lld",&a[i]);
        long long hi=a[0],lo=a[0];
        long long ans=a[0];
        for(int i=1;i<n;i++)
        {
            long long m=mx(hi,-lo);
            ans=mx(ans,a[i]+m);
            long long c1=2*hi+a[i];
            long long c2=hi+a[i];
            long long c3=2*lo+a[i];
            long long c4=lo+a[i];
            long long c5=a[i];
            long long nh=mx(mx(c1,c2),mx(mx(c3,c4),c5));
            long long nl=mn(mn(c1,c2),mn(mn(c3,c4),c5));
            hi=nh;
            lo=nl;
        }
        printf("%lld
",ans);
    }
    return 0;
}
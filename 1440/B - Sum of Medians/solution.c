#include<stdio.h>
int a[200005];
int main()
{
    int t;
    scanf("%d",&t);
    while(t--)
    {
        int n,k;
        scanf("%d%d",&n,&k);
        int m=n*k;
        for(int i=0;i<m;i++)
        scanf("%d",&a[i]);
        int step=n/2+1;
        long long s=0;
        for(int i=1;i<=k;i++)
        s+=a[m-step*i];
        printf("%lld
",s);
    }
    return 0;
}
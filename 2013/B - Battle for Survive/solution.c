#include<stdio.h>
long long a[200005];
int main()
{
    int t;
    scanf("%d",&t);
    while(t--)
    {
        int n;
        scanf("%d",&n);
        long long sum=0;
        for(int i=0; i<n;i++)
        {
            scanf("%lld",&a[i]);
            sum+=a[i];
        }
        printf("%lld
",sum-2*a[n-2]);
    }
    return 0;
}
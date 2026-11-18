#include<stdio.h>
int main()
{
    int t;
    scanf("%d",&t);
    while(t--){
        int n;
        scanf("%d",&n);
        int a[200005];
        long long dp[200005];
        for(int i=0;i<n;i++)
        {
            scanf("%d",&a[i]);
        }
        long long best=0;
        for(int i=n-1;i>=0;i--)
        {
            long long next=(long long)i+a[i];
            if(next>=n)
            {
                dp[i]=a[i];
            }else
            {
                dp[i]=a[i]+dp[next];
            }
            if(dp[i]>best)
            {
                best=dp[i];
            }
        }
        printf("%lld
",best);
    }
    return 0;
}
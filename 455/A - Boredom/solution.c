#include<stdio.h>
#define MAXV 100001
long long cnt[MAXV + 1], dp[MAXV + 1];
int main(void)
{
    int n;
    scanf("%d", &n);
    for(int i=0; i<n; i++)
    {
        int a;
        scanf("%d", &a);
        cnt[a]++;
    }
    dp[0] = 0;
    dp[1] = cnt[1];
    for(int v=2; v<=MAXV; v++)
    {
        long long take = dp[v - 2] + cnt[v] * v;
        dp[v]=take > dp[v - 1] ? take : dp[v - 1];
    }
    printf("%lld
", dp[MAXV]);
    return 0;
}
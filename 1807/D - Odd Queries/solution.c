#include<stdio.h>
#include<stdlib.h>
int main()
{
    int t;
    scanf("%d", &t);
    while(t--)
    {
        int n, q;
        scanf("%d %d", &n, &q);
        long long *pre = (long long *)calloc(n + 1, sizeof(long long));
        for (int i=1; i<=n; i++)
        {
            long long x;
            scanf("%lld", &x);
            pre[i] = pre[i - 1] + x;
        }
        while(q--)
        {
            long long l, r, k;
            scanf("%lld %lld %lld", &l, &r, &k);
            long long s = pre[n]-(pre[r]-pre[l - 1])+(r - l + 1)*k;
            puts((s % 2) ? "YES" : "NO");
        }
        free(pre);
    }
    return 0;
}
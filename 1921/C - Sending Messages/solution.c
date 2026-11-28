#include<stdio.h>
int main(void) 
{
    int t;
    scanf("%d", &t);
    while(t--)
    {
        int n;
        long long f, a, b;
        scanf("%d %lld %lld %lld", &n, &f, &a, &b);
        long long prev=0, sum=0;
        for (int i=0; i<n; i++) 
        {
            long long m;
            scanf("%lld", &m);
            long long keep=(m - prev)*a;
            sum += (keep < b) ? keep : b;
            prev=m;
        }
        puts(sum<f ? "YES" : "NO");
    }
    return 0;
}
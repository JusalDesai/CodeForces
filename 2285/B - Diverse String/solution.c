#include<stdio.h>
static char s[200005];
long long f(long long m, long long n)
{
    long long z=n-m;
    return 1+m*(m + 1)/2+z*(z+1)/2;
}
int main()
{
    int t;
    scanf("%d", &t);
    while(t--)
    {
        long long n, k;
        scanf("%lld %lld", &n, &k);
        scanf("%s", s);
        long long m = 0;
        for(int i=0; i<n; i++)
            if(s[i] == '1')
            m++;
        long long up = m + k > n ? n : m + k;
        long long down = m - k < 0 ? 0 : m - k;
        long long a = f(up, n), b = f(down, n);
        printf("%lld
", a > b ? a : b);
    }
    return 0;
}
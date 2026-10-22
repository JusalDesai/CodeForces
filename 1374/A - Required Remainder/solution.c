#include <stdio.h>
int main(void) 
{
    int t;
    scanf("%d", &t);
    while (t--)
    {
        long long x, y, n;
        scanf("%lld %lld %lld", &x, &y, &n);
        printf("%lld
", n - ((n - y) % x));
    }
    return 0;
}
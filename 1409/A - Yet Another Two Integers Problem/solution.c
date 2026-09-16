#include<stdio.h>
int main()
{
    int t;
    scanf("%d", &t);
    while (t--)
    {
        long long a, b;
        scanf("%lld %lld", &a, &b);
        long long diff = a > b ? a - b : b - a;
        long long ans = (diff + 9) / 10;
        printf("%lld
", ans);
    }
    return 0;
}
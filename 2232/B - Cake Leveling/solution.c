#include <stdio.h>
int main() 
{
    int t;
    scanf("%d", &t);
    while (t--) 
    {
        int n;
        scanf("%d", &n);
        long long sum = 0;
        long long ans = 0;
 
        for (int i = 1; i <= n; i++) 
        {
            long long a;
            scanf("%lld", &a);
            sum += a;
            long long cur = sum / i;
            if (i == 1 || cur < ans)
                ans = cur;
            printf("%lld ", ans);
        }
        printf("
");
    }
    return 0;
}
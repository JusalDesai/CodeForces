#include <stdio.h>
int main() 
{
    int n;
    scanf("%d", &n);
    long long cur = 0, mx = 0;
    for (int i=0; i<n;i++) 
    {
        long long a, b;
        scanf("%lld %lld", &a, &b);
        cur -= a;
        cur += b;
        if (cur > mx) mx = cur;
    }
    
    printf("%lld
",mx);
    
    return 0;
}
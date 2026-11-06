#include<stdio.h>
int main()
{
    int n, m;
    scanf("%d %d", &n, &m);
    long long total = 0;
    int cur = 1;
    for(int i = 0; i < m; i++) 
    {
        int a;
        scanf("%d", &a);
        if(a >= cur)
        total += a - cur;
        else
        total += n - cur + a;
        cur = a;
    }
    printf("%lld
", total);
    return 0;
}
#include <stdio.h>
int main(void) 
{
    int t;
    scanf("%d", &t);
    while (t--)
    {
        long long n;
        scanf("%lld", &n);
        if (n % 3 == 0)
            printf("Second
");
        else
            printf("First
");
    }
    return 0;
}
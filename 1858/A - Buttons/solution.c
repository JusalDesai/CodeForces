#include <stdio.h>
int main() 
{
    int t;
    scanf("%d", &t);
    while (t--) 
    {
        long long a, b, c;
        scanf("%lld %lld %lld", &a, &b, &c);
        if (a > b) 
        {
            printf("First
");
        } 
        else if (a < b)
        {
            printf("Second
");
        } else 
        {
            if (c % 2 == 1)
                printf("First
");
            else
                printf("Second
");
        }
    }
    return 0;
}
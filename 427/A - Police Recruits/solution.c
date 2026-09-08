#include <stdio.h>
int main(void) 
{
    int n;
    scanf("%d", &n);
    long long available = 0;
    long long untreated = 0;
    for (int i=0; i<n; i++)
    {
        int x;
        scanf("%d", &x);
        if (x == -1)
        {
            if (available > 0) 
            {
                available--;
            } else {
                untreated++;
            }
        } else {
            available += x;
        }
    }
    printf("%lld
", untreated);
    return 0;
}
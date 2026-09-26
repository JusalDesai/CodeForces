#include<stdio.h>
int main(void)
{
    int t;
    scanf("%d", &t);
    while(t--)
    {
        int n;
        scanf("%d", &n);
        int a[9];
        for(int i = 0; i < n; i++)
            scanf("%d", &a[i]);
 
        long long best = 0;
        for (int i = 0; i < n; i++) 
        {
            long long prod = 1;
            for (int j = 0; j < n; j++) 
            {
                int val = a[j]+(j == i ? 1 : 0);
                prod *= val;
            }
            if (prod > best)
            best=prod;
        }
        printf("%lld
", best);
    }
    return 0;
}
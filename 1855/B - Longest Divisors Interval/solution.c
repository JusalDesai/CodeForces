#include<stdio.h>
int main(void)
{
    int t;
    scanf("%d", &t);
    while(t--)
    {
        long long n;
        scanf("%lld", &n);
        long long k=1;
        while(n%k==0)
        k++;
        printf("%lld
", k-1);
    }
    return 0;
}
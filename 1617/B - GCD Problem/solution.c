#include<stdio.h>
int main()
{
    int t;
    scanf("%d",&t);
    while(t--)
    {
        long long n;
        scanf("%lld",&n);
        if(n%2==0)
        {
            printf("2 %lld 1
",n-3);
        }
        else
        {
            long long m=(n-1)/2;
            if(n%4==1)
            {
                printf("%lld %lld 1
",m-1,m+1);
            }
            else
            {
                printf("%lld %lld 1
",m-2,m+2);
            }
        }
    }
    return 0;
}
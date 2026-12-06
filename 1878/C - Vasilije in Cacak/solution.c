#include<stdio.h>
int main()
{
    int t;
    scanf("%d",&t);
    while(t--)
    {
        long long n,k,x;
        scanf("%lld %lld %lld",&n,&k,&x);
        long long mn=k*(k+1)/2;
        long long mx=k*(2*n-k+1)/2;
        puts((x>=mn&&x<=mx)?"YES":"NO");
    }
    return 0;
}
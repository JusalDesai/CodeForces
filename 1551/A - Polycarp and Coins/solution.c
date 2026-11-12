#include<stdio.h>
int main() 
{
    int t;
    scanf("%d",&t);
    while(t--)
    {
        long long n;
        scanf("%lld",&n);
        long long c1=n/3,c2=n/3;
        if(n%3==1)
        c1++;
        else if(n%3==2)
        c2++;
        printf("%lld %lld
",c1,c2);
    }
    return 0;
}
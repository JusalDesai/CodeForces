#include<stdio.h>
int main()
{
    int t;
    long long a,b,m;
    scanf("%d",&t);
    while(t--){
        scanf("%lld %lld %lld",&a,&b,&m);
        printf("%lld
",m/a+m/b+2);
    }
    return 0;
}
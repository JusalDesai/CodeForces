#include<stdio.h>
int main()
{
    int t;
    if(scanf("%d",&t)!=1)
    return 0;
    while(t--){
        long long a,b,c;
        scanf("%lld%lld%lld",&a,&b,&c);
        int ok=0;
        long long na=2*b-c;
        if(na>0&&na%a==0)
        ok=1;
        long long nb=a+c;
        if(nb%(2*b)==0)
        ok=1;
        long long nc=2*b-a;
        if(nc>0&&nc%c==0)
        ok=1;
        if(ok)
        printf("YES
");
        else
        printf("NO
");
    }
    return 0;
}
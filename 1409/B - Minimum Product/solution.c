#include<stdio.h>
long long smaller(long long p,long long q){
    return p<q?p:q;
    
}
long long calc(long long a,long long b,long long x,long long y,long long n)
{
    long long d=smaller(n,a-x);
    a-=d;
    n-=d;
    d=smaller(n,b-y);
    b-=d;
    return a*b;
}
int main(){
    int t;
    scanf("%d",&t);
    while(t--)
    {
        long long a,b,x,y,n;
        scanf("%I64d %I64d %I64d %I64d %I64d", &a, &b, &x, &y, &n);
        long long r1=calc(a,b,x,y,n);
        long long r2=calc(b,a,y,x,n);
        printf("%I64d
", smaller(r1,r2));
    }
    return 0;
}
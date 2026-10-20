#include<stdio.h>
void solve()
{
    long long x;
    scanf("%lld",&x);
    long long h=1;
    while((h<<1)<=x){
        h<<=1;
    }
    if(x==h||x==2*h-1)
    {
        printf("-1
");
        return;
    }
    printf("%lld
",h-1);
}
int main(){
    int t;
    scanf("%d",&t);
    while(t--)
    {
        solve();
    }
    return 0;
}
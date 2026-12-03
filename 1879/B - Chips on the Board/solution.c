#include<stdio.h>
int main(){
    int t;
    scanf("%d",&t);
    while(t--){
        int n;
        scanf("%d",&n);
        long long sa=0,sb=0,ma=2000000000LL,mb=2000000000LL;
        for(int i=0;i<n;i++)
        {
            long long v;
            scanf("%lld",&v);
            sa+=v;
            if(v<ma)
            {
                ma=v;
            }
        }
        for(int i=0;i<n;i++)
        {
            long long v;
            scanf("%lld",&v);
            sb+=v;
            if(v<mb)
            {
                mb=v;
            }
        }
        long long r1=sa+n*mb;
        long long r2=sb+n*ma;
        printf("%lld
",r1<r2?r1:r2);
    }
    return 0;
}
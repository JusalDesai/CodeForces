#include<stdio.h>
int main(){
    int t;
    scanf("%d",&t);
    while(t--)
    {
        int n;
        scanf("%d",&n);
        long long sum=0;
        for(int i=0;i<n;i++)
        {
            long long x;
            scanf("%lld",&x);
            sum+=x;
        }
        long long mx=0;
        for(int i=0;i<n;i++)
        {
            long long x;
            scanf("%lld",&x);
            sum+=x;
            if(x>mx)
            mx=x;
        }
        printf("%lld
",sum-mx);
    }
    return 0;
}
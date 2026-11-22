#include<stdio.h>
int ca[200005],cb[200005];
int main()
{
    int t;
    scanf("%d",&t);
    while(t--)
    {
        int a,b,k;
        scanf("%d %d %d",&a,&b,&k);
        for(int i=1;i<=a;i++)ca[i]=0;
        for(int i=1;i<=b;i++)cb[i]=0;
        for(int i=0;i<k;i++){
            int x;
            scanf("%d",&x);
            ca[x]++;
        }
        for(int i=0;i<k;i++){
            int y;
            scanf("%d",&y);
            cb[y]++;
        }
        long long ans=(long long)k*(k-1)/2;
        for(int i=1;i<=a;i++)ans-=(long long)ca[i]*(ca[i]-1)/2;
        for(int i=1;i<=b;i++)ans-=(long long)cb[i]*(cb[i]-1)/2;
        printf("%lld
",ans);
    }
    return 0;
}
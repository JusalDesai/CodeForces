#include<stdio.h>
int main()
{
    int t;
    scanf("%d",&t);
    while(t--){
        int n,i;
        scanf("%d",&n);
        long long a[35];
        for(i=0; i<n;i++)
        scanf("%lld",&a[i]);
        int ops=0,bad=0;
        for(i=n-2; i>=0;i--)
        {
            while(a[i]>=a[i+1] && a[i]>0)
            {
                a[i]/=2;
                ops++;
            }
            if(a[i]>=a[i+1])
            {
                bad=1;
                break;
            }
        }
        if(bad)
        printf("-1
");
        else
        printf("%d
",ops);
    }
    return 0;
}
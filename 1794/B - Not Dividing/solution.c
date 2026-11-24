#include<stdio.h>
int main()
{
    int t;
    scanf("%d",&t);
    while(t--)
    {
        int n;
        scanf("%d",&n);
        long long a[10005];
        for(int i=0;i<n;i++){
            scanf("%lld",&a[i]);
            if(a[i]==1)
            a[i]=2;
        }
        for(int i=0;i+1<n;i++)
        {
            if(a[i+1]%a[i]==0)
            a[i+1]++;
        }
        for(int i=0;i<n;i++)
        {
            printf("%lld ",a[i]);
        }
        printf("
");
    }
    return 0;
}
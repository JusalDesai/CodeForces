#include<stdio.h>
int gcd(int a,int b)
{
    while(b)
    {
        int t=a%b;
        a=b;
        b=t;
    }
    return a;
}
int main()
{
    int t;
    scanf("%d",&t);
    while(t--)
    {
        int n;
        scanf("%d",&n);
        int even=0;
        int odd[2005];
        int k=0;
        for(int i=0; i<n;i++)
        {
            int x;
            scanf("%d",&x);
            if(x%2==0)
            even++;
            else 
            odd[k++]=x;
        }
        long long ans=0;
        ans+=(long long)even*(even-1)/2;
        ans+=(long long)even*k;
        for(int i=0; i<k; i++)
        {
            for(int j=i+1; j<k; j++)
            {
                if(gcd(odd[i], odd[j])>1)
                ans++;
            }
        }
        printf("%lld
",ans);
    }
    return 0;
}
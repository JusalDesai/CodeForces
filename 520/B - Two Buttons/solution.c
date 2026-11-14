#include<stdio.h>
int main()
{
    int n,m,ans=0;
    scanf("%d%d",&n,&m);
    while(m>n)
    {
        if(m%2==0)
        {
            m/=2;
        }else
        {
            m++;
        }
        ans++;
    }
    ans+=(n-m);
    printf("%d
",ans);
    return 0;
}
#include<stdio.h>
int oddpart(int x)
{
    while(x%2==0)
    {
        x/=2;
    }
    return x;
}
int main()
{
    int t;
    scanf("%d",&t);
    while(t--)
    {
        int n;
        scanf("%d",&n);
        int ok=1;
        for(int i=1;i<=n;i++)
        {
            int x;
            scanf("%d",&x);
            if(oddpart(x)!=oddpart(i))
            {
                ok=0;
            }
        }
        if(ok)
        {
            printf("YES
");
        }
        else
        {
            printf("NO
");
        }
    }
    return 0;
}
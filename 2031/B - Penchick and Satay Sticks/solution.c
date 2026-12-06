#include<stdio.h>
int main()
{
    int t;
    scanf("%d",&t);
    while(t--)
    {
        int n,ok=1;
        scanf("%d",&n);
        for(int i=1;i<=n;i++)
        {
            int x;
            scanf("%d",&x);
            if(x-i>1||i-x>1)
            {
                ok=0;
            }
        }
        puts(ok?"YES":"NO");
    }
    return 0;
}
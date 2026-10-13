#include<stdio.h>
int main()
{
    int t;
    scanf("%d",&t);
    while(t--)
    {
        int n,x,mx=0,mn=2000000000;
        scanf("%d",&n);
        while(n--)
        {
            scanf("%d",&x);
            if(x>mx)
                mx=x;
            if(x<mn)
                mn=x;
        }
        printf("%d
",mx-mn);
    }
    return 0;
}
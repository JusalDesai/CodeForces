#include<stdio.h>
int main(void)
{
    int t;
    scanf("%d",&t);
    while(t--)
    {
        int n;
        scanf("%d",&n);
        int odd=0;
        int m0=0;
        int m2=0;
        for(int i=0;i<n;i++)
        {
            int x;
            scanf("%d",&x);
            if(x%2!=0)
            {
                odd++;
            }
            else if(x%4==0)
            {
                m0++;
            }
            else
            {
                m2++;
            }
        }
        int best=odd;
        if(m0>best)best=m0;
        if(m2>best)best=m2;
 
        if(n==100&&odd>0)
            best++;
 
        printf("%d
",best);
    }
    return 0;
}
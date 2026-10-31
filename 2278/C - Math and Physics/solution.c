#include<stdio.h>
int main(void)
{
    int t;
    scanf("%d", &t);
    while(t--)
    {
        int n;
        scanf("%d", &n);
        long long sum = 0;
        int innerbig = 0, endbig = 0;
        for(int i = 0; i < n; i++)
        {
            int a;
            scanf("%d", &a);
            sum += a;
            if(a >= 2)
            {
                if(i==0 || i==n-1)
                endbig=1;
                else innerbig=1;
            }
        }
        if(innerbig)
        printf("%lld
", sum-1);
        else if(endbig)
        printf("%lld
", sum -(n-1));
        else
        printf("-1
");
    }
    return 0;
}
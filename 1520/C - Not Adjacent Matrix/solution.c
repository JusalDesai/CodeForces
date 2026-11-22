#include<stdio.h>
int main()
{
    int t;
    scanf("%d", &t);
    while(t--)
    {
        int n;
        scanf("%d", &n);
        if(n == 2)
        {
            printf("-1
");
            continue;
        }
        int total=n*n;
        int cur = 1;
        for(int i=0; i<n; i++)
        {
            for(int j=0; j<n; j++)
            {
                printf("%d ", cur);
                cur += 2;
                if(cur > total)
                cur = 2;
            }
            printf("
");
        }
    }
    return 0;
}
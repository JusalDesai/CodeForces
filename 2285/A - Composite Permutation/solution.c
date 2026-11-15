#include<stdio.h>
int main()
{
    int t;
    scanf("%d", &t);
    while(t--)
    {
        int n;
        scanf("%d", &n);
        if(n<4)
        {
            printf("-1
");
            continue;
        }
        for(int i=1; i<=n; i++)
        {
            int p=i;
            if(i==1)
            p=4;
            else if(i==4)
            p=1;
            printf("%d%c", p, i == n ? '
' : ' ');
        }
    }
    return 0;
}
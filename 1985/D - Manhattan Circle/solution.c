#include<stdio.h>
char g[200005];
int main()
{
    int t;
    scanf("%d",&t);
    while(t--)
    {
        int n,m;
        scanf("%d %d",&n,&m);
        int r1=n+1, r2=0, c1=m+1, c2=0;
        for(int i=1; i<=n; i++)
        {
            scanf("%s",g);
            for(int j=1; j<=m; j++)
            {
                if(g[j-1]=='#')
                {
                    if(i<r1)
                    r1=i;
                    if(i>r2)
                    r2=i;
                    if(j<c1)
                    c1=j;
                    if(j>c2)
                    c2=j;
                }
            }
        }
        if(r2-r1>=10)
        r1++;
        printf("%d %d
", (r1+r2)/2, (c1+c2)/2);
    }
    return 0;
}
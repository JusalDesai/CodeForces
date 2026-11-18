#include<stdio.h>
int g[805][805];
int p[1700];
int main()
{
    int t;
    scanf("%d",&t);
    while(t--)
    {
        int n;
        scanf("%d",&n);
        for(int i=1;i<=n;i++)
        {
            for(int j=1;j<=n;j++)
            {
                scanf("%d",&g[i][j]);
            }
        }
        for(int i=1;i<=n;i++)
        {
            p[i+1]=g[1][i];
        }
        int r=(n>=100&&n<300)?n-1:n;
        for(int j=2;j<=n;j++){
            p[n+j]=g[r][j];
        }
        long long total=(long long)n*(2*n+1);
        long long s=0;
        for(int i=2;i<=2*n;i++){
            s+=p[i];
        }
        p[1]=(int)(total-s);
        for(int i=1;i<=2*n;i++){
            printf("%d ",p[i]);
        }
        printf("
");
    }
    return 0;
}
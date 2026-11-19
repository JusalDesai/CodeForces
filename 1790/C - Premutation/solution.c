#include<stdio.h>
int a[100][100],cnt[101];
int main(void)
{
    int t;
    scanf("%d",&t);
    while(t--) 
    {
        int n,i,j,r,p1;
        scanf("%d",&n);
        for(i=1;i<=n;i++) 
        {
            cnt[i]=0;
        }
        for(i=0;i<n;i++)
        {
            for(j=0;j<n-1;j++) 
            {
                scanf("%d",&a[i][j]);
            }
            cnt[a[i][0]]++;
        }
        r=0;
        p1=0;
        for(i=0;i<n;i++) 
        {
            if(cnt[a[i][0]]==1)
            {
                r=i;
            }
            else
            {
                p1=a[i][0];
            }
        }
        printf("%d ",p1);
        for(j=0;j<n-1;j++) 
        {
            printf("%d ",a[r][j]);
        }
        printf("
");
    }
    return 0;
}
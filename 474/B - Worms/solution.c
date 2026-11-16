#include<stdio.h>
int pile[1000005];
int main()
{
    int n,m,x,k=1;
    scanf("%d",&n);
    for(int i=1;i<=n;i++)
    {
        int a;
        scanf("%d",&a);
        for(int j=0;j<a;j++)
        {
            pile[k++]=i;
        }
    }
    scanf("%d",&m);
    for(int i=0;i<m;i++)
    {
        scanf("%d",&x);
        printf("%d
",pile[x]);
    }
    return 0;
}
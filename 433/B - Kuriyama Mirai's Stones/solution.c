#include<stdio.h>
#include<stdlib.h>
int cmp(const void*a,const void*b)
{
    int x=*(const int*)a;
    int y=*(const int*)b;
    return(x>y)-(x<y);
}
 
int v[100005];
int u[100005];
long long p1[100005];
long long p2[100005];
 
int main()
{
    int n,m,i;
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        scanf("%d",&v[i]);
        u[i]=v[i];
    }
    qsort(u+1,n,sizeof(int),cmp);
    for(i=1;i<=n;i++)
    {
        p1[i]=p1[i-1]+v[i];
        p2[i]=p2[i-1]+u[i];
    }
    scanf("%d",&m);
    while(m--)
    {
        int t,l,r;
        scanf("%d%d%d",&t,&l,&r);
        if(t==1)
        {
            printf("%lld
",p1[r]-p1[l-1]);
        }
        else
        {
            printf("%lld
",p2[r]-p2[l-1]);
        }
    }
    return 0;
}
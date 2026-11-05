#include<stdio.h>
int c[100001];
int main()
{
    int n,q,x,m,i;
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        scanf("%d",&x);
        c[x]++;
    }
    for(i=1;i<=100000;i++)
    {
        c[i]+=c[i-1];
    }
    scanf("%d",&q);
    while(q--)
    {
        scanf("%d",&m);
        if(m>100000)
        {
            m=100000;
        }
        printf("%d
",c[m]);
    }
    return 0;
}
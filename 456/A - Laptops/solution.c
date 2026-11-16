#include<stdio.h>
int q[100005];
int main()
{
    int n;
    scanf("%d",&n);
    for(int i=0;i<n;i++)
    {
        int a,b;
        scanf("%d %d",&a,&b);
        q[a]=b;
    }
    for(int i=1;i<=n;i++)
    {
        if(q[i]<q[i-1])
        {
            printf("Happy Alex
");
            return 0;
        }
    }
    printf("Poor Alex
");
    return 0;
}
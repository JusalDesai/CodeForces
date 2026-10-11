#include<stdio.h>
int main()
{
    int t;
    scanf("%d",&t);
    while(t--)
    {
        int n;
        scanf("%d",&n);
        int s=0,m=1000000000;
        for(int i=0;i<n;i++)
        {
            int a;
            scanf("%d",&a);
            s+=a;
            if(a<m)
            m=a;
        }
        printf("%d
",s-m*n);
    }
    return 0;
}
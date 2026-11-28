#include<stdio.h>
int main(void)
{
    int t;
    scanf("%d",&t);
    while(t--)
    {
        int n;
        scanf("%d",&n);
        int ans=1000;
        for(int i=0; i<n;i++)
        {
            int d,s;
            scanf("%d %d",&d,&s);
            int k=d+(s-1)/2;
            if(k<ans)
            ans=k;
        }
        printf("%d
",ans);
    }
    return 0;
}
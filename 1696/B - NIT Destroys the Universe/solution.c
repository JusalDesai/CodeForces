#include<stdio.h>
int main()
{
    int t;
    scanf("%d",&t);
    while(t--)
    {
        int n;
        scanf("%d",&n);
        int blocks=0, prev=0;
        for(int i=0; i<n; i++)
        {
            int x;
            scanf("%d",&x);
            if(x!=0&&!prev)
            blocks++;
            prev=x!=0;
        }
        if(blocks==0)
        printf("0
");
        else if(blocks==1)
        printf("1
");
        else
        printf("2
");
    }
    return 0;
}
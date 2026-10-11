#include<stdio.h>
int main()
{
    int t;
    scanf("%d",&t);
    while(t--)
    {
        int x,y;
        scanf("%d %d",&x,&y);
        if(x<y)
        printf("%d %d
",x,y);
        else
        printf("%d %d
",y,x);
    }
    return 0;
}
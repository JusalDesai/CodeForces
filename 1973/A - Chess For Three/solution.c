#include<stdio.h>
int main(void)
{
    int t;
    scanf("%d",&t);
    while(t--)
    {
        int p1,p2,p3,s;
        scanf("%d%d%d",&p1,&p2,&p3);
        s=p1+p2+p3;
        if(s%2==1)
        {
            printf("-1
");
        }
        else if(p3>p1+p2) 
        {
            printf("%d
",p1+p2);
        }
        else 
        {
            printf("%d
",s/2);
        }
    }
    return 0;
}
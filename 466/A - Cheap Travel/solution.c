#include<stdio.h>
int main()
{
    int n,m,a,b,r,x,y;
    scanf("%d %d %d %d",&n,&m,&a,&b);
    x=n/m*b+(n%m*a<b?n%m*a:b);
    y=n*a;
    r=x<y?x:y;
    printf("%d
",r);
    return 0;
}
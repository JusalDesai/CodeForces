#include<stdio.h>
int main()
{
    int t,a,b,c,s,m,d;
    scanf("%d",&t);
    while(t--)
    {
        scanf("%d %d %d",&a,&b,&c);
        s=a+b+c;
        if(s%3!=0)
        {
            puts("NO");
            continue;
        }
        m=s/3;
        d=(a>m?a-m:m-a)+(b>m?b-m:m-b)+(c>m?c-m:m-c);
        if(d==2)
        {
            puts("YES");
        }else{
            puts("NO");
        }
    }
    return 0;
}
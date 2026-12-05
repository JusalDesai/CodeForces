#include<stdio.h>
#include<stdlib.h>
int gcd(int a,int b)
{
    return b==0?a:gcd(b,a%b);
}
int main(){
    int t,n,i,p,g;
    scanf("%d",&t);
    while(t--)
    {
        scanf("%d",&n);
        g=0;
        for(i=1;i<=n;i++)
        {
            scanf("%d",&p);
            if(p!=i)
            {
                g=gcd(g,abs(p-i));
            }
        }
        printf("%d
",g);
    }
    return 0;
}
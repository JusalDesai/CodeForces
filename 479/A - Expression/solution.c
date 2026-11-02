#include<stdio.h>
int max(int x,int y)
{
    return x>y?x:y;
}
int main()
{
    int a,b,c,ans;
    scanf("%d%d%d",&a,&b,&c);
    ans=a+b+c;
    ans=max(ans,a*b*c);
    ans=max(ans,a+b*c);
    ans=max(ans,a*b+c);
    ans=max(ans,(a+b)*c);
    ans=max(ans,a*(b+c));
    printf("%d",ans);
    return 0;
}
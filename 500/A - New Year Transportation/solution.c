#include<stdio.h>
int main()
{
    int n,t,i,pos;
    int a[30005];
    scanf("%d%d",&n,&t);
    for(i=1;i<=n-1;i++)
    {
        scanf("%d",&a[i]);
    }
 
    pos=1;
    while(pos<t)
    {
        pos=pos+a[pos];
    }
 
    if(pos==t)
    {
        printf("YES
");
    }
    else
    {
        printf("NO
");
    }
    return 0;
}
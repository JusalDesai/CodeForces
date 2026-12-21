#include<stdio.h>
char s[100005];
int pre[100005];
int main()
{
    int n;
    int m;
    int i;
    int l;
    int r;
 
    scanf("%s",s+1);
    for(n=0;s[n+1];n++);
 
    for(i=1;i<n;i++)
    {
        pre[i]=pre[i-1]+(s[i]==s[i+1]);
    }
    scanf("%d",&m);
    while(m--)
    {
        scanf("%d %d",&l,&r);
        printf("%d
",pre[r-1]-pre[l-1]);
    }
    return 0;
}
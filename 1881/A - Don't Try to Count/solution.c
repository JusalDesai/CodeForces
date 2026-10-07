#include<stdio.h>
#include<string.h>
int main()
{
    int t;
    scanf("%d",&t);
    while(t--)
    {
        int n,m;
        char x[4096],s[64];
        scanf("%d %d",&n,&m);
        scanf("%s",x);
        scanf("%s",s);
        int ans=-1;
        int i;
        for(i=0;i<=6;i++)
        {
            if(strstr(x,s)!=NULL)
            {
                ans=i;
                break;
            }
            int len=strlen(x);
            memcpy(x+len,x,len);
            x[2*len]='\0';
        }
        printf("%d
",ans);
    }
    return 0;
}
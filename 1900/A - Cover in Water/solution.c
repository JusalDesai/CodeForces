#include<stdio.h>
#include<string.h>
int main()
{
    int t;
    scanf("%d",&t);
    while(t--)
    {
        int n;
        char s[105];
        scanf("%d",&n);
        scanf("%s",s);
        int c=0,f=0;
        for(int i=0;i<n;i++)
        {
            if(s[i]=='.')c++;
            if(i+2<n&&s[i]=='.'&&s[i+1]=='.'&&s[i+2]=='.')
            f=1;
        }
        if(f)printf("2
");
        else printf("%d
",c);
    }
    return 0;
}
#include<stdio.h>
#include<string.h>
char s[200005];
int main()
{
    int t;
    scanf("%d",&t);
    while(t--)
    {
        int n;
        scanf("%d",&n);
        scanf("%s",s);
        int c=1;
        for(int i=1;i<n;i++)
        {
            if(s[i]!=s[i-1])
            {
                c++;
            }
        }
        int best=c;
        for(int i=1;i<n-1;i++)
        {
            int v=c-(s[i-1]!=s[i])-(s[i]!=s[i+1])+(s[i-1]!=s[i+1]);
            if(v<best)
            {
                best=v;
            }
        }
        printf("%d
",best);
    }
    return 0;
}
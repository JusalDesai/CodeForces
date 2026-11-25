#include<stdio.h>
#include<string.h>
static char s[1000005];
int main(void)
{
    int t;
    scanf("%d",&t);
    while(t--)
    {
        int n;
        scanf("%d",&n);
        scanf("%s",s);
        int cnt=0;
        int i=0;
        while(i+2<n)
        {
            if((s[i]=='m'&&s[i+1]=='a'&&s[i+2]=='p')||
               (s[i]=='p'&&s[i+1]=='i'&&s[i+2]=='e'))
               {
                cnt++;
                i+=3;
            }
            else
            {
                i++;
            }
        }
        printf("%d
",cnt);
    }
    return 0;
}
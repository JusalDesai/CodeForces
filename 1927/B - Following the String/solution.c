#include<stdio.h>
int main()
{
    int t,i,j,n;
    int a[200005];
    int cnt[26];
    char s[200005];
    scanf("%d",&t);
    for(i=0; i<t; i++)
    {
        scanf("%d",&n);
        for(j=0; j<26; j++)
        {
            cnt[j]=0;
        }
        for(j=0; j<n; j++)
        {
            int c;
            scanf("%d",&a[j]);
            for(c=0; c<26; c++)
            {
                if(cnt[c]==a[j])
                {
                    break;
                }
            }
            s[j]='a'+c;
            cnt[c]++;
        }
        s[n]=0;
        printf("%s
",s);
    }
    return 0;
}
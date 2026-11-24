#include<stdio.h>
#include<string.h>
int main()
{
    int t;
    scanf("%d",&t);
    while(t--)
    {
        int n,k,i,odd=0;
        int cnt[26];
        static char s[100005];
        scanf("%d %d",&n,&k);
        scanf("%s",s);
        memset(cnt,0,sizeof(cnt));
        for(i=0; i<n; i++)
        cnt[s[i]-'a']++;
        for(i=0; i<26;i++)
        if(cnt[i]%2)
        odd++;
        if(odd<=k+1)
        printf("YES
");
        else
        printf("NO
");
    }
    return 0;
}
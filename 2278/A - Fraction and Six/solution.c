#include<stdio.h>
#include<string.h>
int main(void)
{
    int t;
    scanf("%d", &t);
    while(t--) 
    {
        int n, m;
        char p[205], q[205];
        scanf("%d %d", &n, &m);
        scanf("%s", p);
        scanf("%s", q);
        int cnt[26]={0};
        
        for(int i=0; i<n;i++) 
        cnt[p[i]-'a']++;
        for(int i=0; i<m; i++)
        cnt[q[i] - 'a']--;
 
        int ok = 1;
        for(int c = 0; c < 26; c++)
        {
            int expect=0;
            if(c == 's'-'a' || c == 'i'-'a' || c == 'x'-'a')
            expect = 1;
            if(cnt[c]!=expect)
            {
                ok = 0;
                break;
            }
        }
        puts(ok?"YES":"NO");
    }
    return 0;
}
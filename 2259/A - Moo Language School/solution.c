#include<stdio.h>
#include<string.h>
int main() {
    int t;
    scanf("%d", &t);
    while(t--)
    {
        int n, k;
        scanf("%d %d", &n, &k);
        char s[25];
        scanf("%s", s);
        int ans=0;
        for(int start=0; start<n; start+=k) 
        {
            int empty=0;
            for(int i=start; i<start+k; i++)
            {
                if(s[i]=='0')
                {
                    empty=1;
                    break;
                }
            }
            if(!empty) ans++;
        }
        printf("%d
", ans);
    }
    return 0;
}
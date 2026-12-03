#include<stdio.h>
int main(){
    int t;
    scanf("%d", &t);
    while(t--)
    {
        int n;
        static char s[200005];
        scanf("%d %s", &n, s);
        int ans=1;
        for(int i=0; i+2<n; i++)
        {
            if(s[i]!=s[i+2])
            ans++;
        }
        printf("%d
", ans);
    }
    return 0;
}
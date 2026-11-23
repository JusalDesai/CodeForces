#include<stdio.h>
#include<string.h>
int main(void)
{
    int t;
    scanf("%d", &t);
    while(t--)
    {
        int n;
        char s[205];
        scanf("%d", &n);
        scanf("%s", s);
        int best=1, cur=1;
        for(int i=1; i<n; i++)
        {
            if(s[i]==s[i - 1]) 
            {
                cur++;
            } else
            {
                cur=1;
            }
            if(cur>best) 
            best = cur;
        }
        printf("%d
", best+1);
    }
    return 0;
}
#include<stdio.h>
int main(void)
{
    int t;
    scanf("%d", &t);
    while (t--)
    {
        int n;
        char s[64];
        scanf("%d %s", &n, s);
        int seen[26] = {0};
        int total = n;
        for (int i=0; i<n; i++) 
        {
            int c = s[i] - 'A';
            if(!seen[c]) 
            {
                seen[c] = 1;
                total++;
            }
        }
        printf("%d
", total);
    }
    return 0;
}
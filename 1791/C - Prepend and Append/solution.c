#include <stdio.h>
#include <string.h>
int main()
{
    int t;
    scanf("%d", &t);
    while (t--)
    {
        int n;
        char s[2005];
        scanf("%d", &n);
        scanf("%s", s);
        int i=0, j=n-1;
        while (i < j && s[i]!=s[j])
        {
            i++;
            j--;
        }
        int ans = (i <= j) ? (j-i+1) : 0;
        printf("%d
", ans);
    }
    return 0;
}
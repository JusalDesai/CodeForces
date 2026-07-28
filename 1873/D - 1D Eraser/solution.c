#include <stdio.h>
#include <string.h>
int main(void) 
{
    int t;
    scanf("%d", &t);
    while (t--) 
    {
        int n, k;
        scanf("%d %d", &n, &k);
        char s[200005];
        scanf("%s", s);
        int count = 0;
        int i = 0;
        while (i < n)
        {
            if (s[i] == 'B') 
            {
                count++;
                i += k;
            } else {
                i++;
            }
        }
        printf("%d
", count);
    }
    return 0;
}
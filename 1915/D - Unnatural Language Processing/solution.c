#include <stdio.h>
#include <string.h>
static char s[200005];
static char brk[200005];
static int isv(char c)
{
    return c == 'a' || c == 'e';
}
int main(void)
{
    int t;
    scanf("%d", &t);
    while(t--)
    {
        int n;
        scanf("%d", &n);
        scanf("%s", s);
        memset(brk, 0, n + 1);
        int i = n;
        while(i > 0)
        {
            if(isv(s[i - 1]))
            i -= 2;
            else i -= 3;
            if(i > 0)
            brk[i] = 1;
        }
        for(int j=0; j<n; j++)
        {
            if (brk[j])
            putchar('.');
            putchar(s[j]);
        }
        putchar('
');
    }
    return 0;
}
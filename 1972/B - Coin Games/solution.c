#include <stdio.h>
int main()
{
    int t;
    scanf("%d", &t);
    while (t--)
    {
        int n;
        char s[205];
        scanf("%d", &n);
        scanf("%s", s);
        int cnt = 0;
        for (int i=0; i<n; i++)
        {
            if (s[i] == 'U')
                cnt++;
        }
        if (cnt%2==1)
            printf("YES
");
        else
            printf("NO
");
    }
    return 0;
}
#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    int total = 0, h = 0;
    for (int i = 1; ; i++)
    {
        int level = i * (i + 1) / 2;
        if (total + level > n) break;
        total += level;
        h++;
    }
    printf("%d
", h);
    return 0;
}
#include <stdio.h>
int main(void)
{
    int x;
    if (scanf("%d", &x) == 1)
    {
        printf("%d
", (x + 4) / 5);
    }
    return 0;
}
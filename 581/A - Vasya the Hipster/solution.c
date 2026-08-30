#include <stdio.h>
#include <stdlib.h>
int main(void)
{
    int a, b;
    scanf("%d %d", &a, &b);
    int diff_days =a < b ? a : b;
    int remaining =abs(a - b);
    int same_days =remaining/2;
    printf("%d %d
", diff_days, same_days);
    return 0;
}
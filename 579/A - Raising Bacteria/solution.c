#include<stdio.h>
int main(void)
{
    int x;
    scanf("%d", &x);
    int count = 0;
    while(x > 0)
    {
        count += x & 1;
        x >>= 1;
    }
    printf("%d
", count);
    return 0;
}
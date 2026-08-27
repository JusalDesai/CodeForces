#include <stdio.h>
int main(void)
{
    int k, r;
    scanf("%d %d", &k, &r);
    for (int n = 1; n<=10; n++)
    {
        int m = (n*k)%10;
        if (m == 0 || m == r)
        {
            printf("%d
", n);
            return 0;
        }
    }
    return 0;
}
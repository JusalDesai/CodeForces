#include <stdio.h>
int main()
{
    long long x[4], 
    temp;
    for (int i = 0; i < 4; i++)
    {
        scanf("%lld", &x[i]);
    }
    for (int i = 0; i < 4; i++)
    {
        for (int j = 0; j < 3 - i; j++)
        {
            if (x[j] > x[j + 1])
            {
                temp = x[j];
                x[j] = x[j + 1];
                x[j + 1] = temp;
            }
        }
    }
    long long S = x[3];
    printf("%lld %lld %lld
", S - x[0], S - x[1], S - x[2]);
    return 0;
}
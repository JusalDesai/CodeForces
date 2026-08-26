#include <stdio.h>
int main()
{
    int n, k;
    scanf("%d %d", &n, &k);
    int avail = 240 - k;
    int time = 0, count = 0;
    for (int i = 1; i <= n; i++) 
    {
        time += 5 * i;
        if (time <= avail) count++;
        else 
        break;
    }
    printf("%d
", count);
    return 0;
}
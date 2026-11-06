#include<stdio.h>
int main()
{
    int n, s, c[5] = {0};
    scanf("%d", &n);
    for (int i=0; i<n; i++)
    {
        scanf("%d", &s);
        c[s]++;
    }
    int taxis = c[4] + c[3];
    int ones = c[1] > c[3] ? c[1] - c[3] : 0;
    taxis += c[2]/2;
    if(c[2]%2)
    {
        taxis++;
        ones -= 2;
        if (ones < 0) ones = 0;
    }
    taxis += (ones + 3)/4;
    printf("%d
", taxis);
    return 0;
}
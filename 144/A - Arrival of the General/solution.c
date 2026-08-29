#include <stdio.h>
int main(void)
{
    int n;
    scanf("%d", &n);
    int a[105];
    for (int i = 0; i < n; i++)
    scanf("%d", &a[i]);
    int posMax = 0, posMin = 0;
    for (int i = 0; i < n; i++)
    {
        if (a[i] > a[posMax])
        posMax = i;
        
        if (a[i] <= a[posMin])
        posMin = i;
    }
    int swaps = posMax+(n-1-posMin);
    if (posMin < posMax) 
    swaps--;
    
    printf("%d
", swaps);
    return 0;
}
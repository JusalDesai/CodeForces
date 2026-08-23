#include <stdio.h>
int main() 
{
    int x1, x2, x3;
    scanf("%d %d %d", &x1, &x2, &x3);
 
    int mx = x1, mn = x1;
    if (x2 > mx) mx = x2;
    if (x3 > mx) mx = x3;
    if (x2 < mn) mn = x2;
    if (x3 < mn) mn = x3;
    
    printf("%d
", mx - mn);
    return 0;
}
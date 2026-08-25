#include <stdio.h>
int main(void) 
{
    int t;
    scanf("%d", &t);
    while (t--) 
    {
        int a, b, c;
        scanf("%d %d %d", &a, &b, &c);
 
        int mx = a > b ? (a > c ? a : c) : (b > c ? b : c);
        int mn = a < b ? (a < c ? a : c) : (b < c ? b : c);
        int mid = a + b + c - mx - mn;
        printf("%d
", mid);
    }
    return 0;
}
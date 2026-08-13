#include <stdio.h>
int main() 
{
    int n, h;
    scanf("%d %d", &n, &h);
    int width = 0;
    for (int i=0; i<n;i++) 
    {
        int a;
        scanf("%d", &a);
        width += (a > h) ? 2 : 1;
    }
    printf("%d
", width);
    return 0;
}
#include <stdio.h>
int main() 
{
    int n, x, hard = 0;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) 
    {
        scanf("%d", &x);
        if (x == 1)
        hard = 1;
    }
    printf(hard ? "HARD
" : "EASY
");
    return 0;
}
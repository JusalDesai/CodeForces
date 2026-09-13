#include<stdio.h>
int main(void)
{
    int t;
    scanf("%d", &t);
    while (t--) 
    {
        int n;
        scanf("%d", &n);
        int m = n / 2;
        if (m % 2 != 0)
        {
            printf("NO
");
        } 
        else
        {
            printf("YES
");
            for (int i = 1; i <= m; i++) 
            {
                printf("%d ", 2 * i);
            }
            for (int i = 1; i <= m - 1; i++)
            {
                printf("%d ", 2*i-1);
            }
            printf("%d
", 3*m-1);
        }
    }
    return 0;
}
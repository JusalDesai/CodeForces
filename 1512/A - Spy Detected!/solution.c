#include<stdio.h>
int main()
{
    int t;
    scanf("%d", &t);
    while (t--)
    {
        int n;
        scanf("%d", &n);
        int a[105];
        for (int i = 0; i < n; i++) 
        scanf("%d", &a[i]);
        int val;
        if (a[0] == a[1] || a[0] == a[2]) val = a[0];
        else val = a[1];
        for (int i = 0; i < n; i++)
        {
            if (a[i] != val) 
            {
                printf("%d
", i + 1);
                break;
            }
        }
    }
    return 0;
}
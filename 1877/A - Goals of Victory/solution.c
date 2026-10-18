#include<stdio.h>
int main() 
{
    int t;
    scanf("%d", &t);
    while(t--)
    {
        int n, s = 0, x;
        scanf("%d", &n);
        for(int i = 0; i < n - 1; i++)
        {
            scanf("%d", &x);
            s += x;
        }
        printf("%d
", -s);
    }
    return 0;
}
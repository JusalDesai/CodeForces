#include<stdio.h>
int main()
{
    int t;
    scanf("%d", &t);
    while(t--)
    {
        int n;
        scanf("%d", &n);
        printf("%d
", n / 4 + (n % 4 != 0));
    }
    return 0;
}
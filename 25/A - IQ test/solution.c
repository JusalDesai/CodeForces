#include<stdio.h>
int main(void)
{
    int n, a[100];
    int even = 0, odd = 0, ei = 0, oi = 0;
    scanf("%d", &n);
    for(int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
        if(a[i] % 2 == 0)
        {
            even++;
            ei = i + 1;
        } else 
        {
            odd++;
            oi = i + 1;
        }
    }
    printf("%d
", even == 1 ? ei : oi);
    return 0;
}
#include<stdio.h>
int main(void) 
{
    int t;
    scanf("%d", &t);
    while (t--) 
    {
        int x;
        scanf("%d", &x);
        int d = x % 10;
        int len = 0;
        int y = x;
        while (y>0) 
        {
            len++;
            y /= 10;
        }
        printf("%d
", (d - 1)*10 + len*(len + 1)/2);
    }
    return 0;
}
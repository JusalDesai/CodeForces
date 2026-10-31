#include<stdio.h>
int main(void)
{
    int t;
    scanf("%d", &t);
    while(t--)
    {
        int x, y, z;
        scanf("%d %d %d", &x, &y, &z);
        int n=x+y+z;
        char c;
        
        if(z>=x)
        c='S';
        else if(y >= z)
        c='R';
        else c='P';
        for(int i = 0; i < n; i++)
        putchar(c);
        putchar('
');
    }
    return 0;
}
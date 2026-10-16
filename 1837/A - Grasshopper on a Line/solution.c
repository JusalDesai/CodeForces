#include<stdio.h>
int main() 
{
    int t;
    scanf("%d", &t);
    while(t--) 
    {
        int x, k;
        scanf("%d %d", &x, &k);
        if(x % k != 0)
        {
            printf("1
%d
", x);
        }
        else 
        {
            printf("2
%d 1
", x - 1);
        }
    }
    return 0;
}
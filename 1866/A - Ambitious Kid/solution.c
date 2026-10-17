#include<stdio.h>
#include<stdlib.h>
int main(void)
{
    int n;
    scanf("%d", &n);
    int best = 1000000;
    for(int i = 0; i<n; i++)
    {
        int a;
        scanf("%d", &a);
        if(abs(a) < best)
        best = abs(a);
    }
    printf("%d
", best);
    return 0;
}
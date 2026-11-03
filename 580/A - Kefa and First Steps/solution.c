#include<stdio.h>
int main() 
{
    int n;
    scanf("%d", &n);
    int prev, cur, len = 1, best = 1;
    scanf("%d", &prev);
    for(int i=1; i<n; i++)
    {
        scanf("%d", &cur);
        if(cur >= prev)
        len++;
        else len=1;
        if(len > best) 
        best=len;
        prev=cur;
    }
    printf("%d
", best);
    return 0;
}
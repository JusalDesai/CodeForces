#include<stdio.h>
int main()
{
    int t;
    scanf("%d",&t);
    while(t--)
    {
        int n;
        scanf("%d",&n);
        int k=n/2020;
        int r=n%2020;
        puts(r<=k?"YES":"NO");
    }
    return 0;
}
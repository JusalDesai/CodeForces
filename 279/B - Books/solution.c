#include <stdio.h>
int a[100005];
int main()
{
    int n;
    long long t;
    scanf("%d %lld", &n, &t);
    for(int i=0; i<n; i++)
    {
        scanf("%d", &a[i]);
    }
    int l=0, best = 0;
    long long sum = 0;
    for(int r=0; r<n; r++)
    {
        sum += a[r];
        while(sum>t) 
        {
            sum -= a[l];
            l++;
        }
        if(r-l+1>best)
        {
            best=r-l+1;
        }
    }
    printf("%d
", best);
    return 0;
}
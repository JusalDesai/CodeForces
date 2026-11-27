#include<stdio.h>
#include<stdlib.h>
static long long a[100005], b[100005], ans[100005];
static int idx[100005];
static int cmpIdx(const void *x, const void *y)
{
    long long p = a[*(const int *)x], q = a[*(const int *)y];
    return (p>q)-(p<q);
}
static int cmpAsc(const void *x, const void *y) 
{
    long long p=*(const long long *)x, q=*(const long long *)y;
    return (p>q)-(p<q);
}
int main(void)
{
    int t;
    scanf("%d", &t);
    while(t--)
    {
        int n;
        long long k;
        scanf("%d %lld", &n, &k);
        for(int i=0; i<n; i++)
        {
            scanf("%lld", &a[i]);
            idx[i] = i;
        }
        for(int i=0; i<n; i++)
        scanf("%lld", &b[i]);
        qsort(idx, n, sizeof(int), cmpIdx);
        qsort(b, n, sizeof(long long), cmpAsc);
        for(int i=0; i<n; i++)
        ans[idx[i]] = b[i];
        for(int i=0; i<n; i++)
        printf("%lld ", ans[i]);
        printf("
");
    }
    return 0;
}
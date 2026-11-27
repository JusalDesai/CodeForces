#include<stdio.h>
#include<stdlib.h>
int cmp(const void *a, const void *b)
{
    return *(int *)b-*(int *)a;
}
int p[200005];
long long pre[200005];
int main() 
{
    int n, q;
    scanf("%d %d", &n, &q);
    for(int i=0; i<n; i++)
        scanf("%d", &p[i]);
    qsort(p, n, sizeof(int), cmp);
    for (int i=0; i<n; i++)
        pre[i + 1]=pre[i]+p[i];
    while(q--)
    {
        int x, y;
        scanf("%d %d", &x, &y);
        printf("%lld
", pre[x] - pre[x - y]);
    }
    return 0;
}
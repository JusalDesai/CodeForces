#include<stdio.h>
#include<stdlib.h>
int cmp(const void *a, const void *b)
{
    return (*(int*)a - *(int*)b);
}
int main()
{
    int n, m;
    if(scanf("%d %d", &n, &m) != 2)
    return 0;
    int a[100];
    for(int i=0; i<n; i++)
    {
        scanf("%d", &a[i]);
    }
    qsort(a, n, sizeof(int), cmp);
    int ans=0;
    for (int i=0; i<m; i++)
    {
        if(a[i]<0)
        {
            ans-=a[i];
        } else 
        {
            break;
        }
    }
    printf("%d
", ans);
    return 0;
}
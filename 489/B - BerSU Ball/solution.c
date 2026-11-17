#include<stdio.h>
#include<stdlib.h>
int cmp(const void *x, const void *y)
{
    return *(const int*)x - *(const int*)y;
}
int main()
{
    int n, m;
    int a[100], b[100];
    scanf("%d", &n);
    for(int i = 0; i < n; i++)
    scanf("%d", &a[i]);
    scanf("%d", &m);
    for(int j = 0; j < m; j++)
    scanf("%d", &b[j]);
    qsort(a, n, sizeof(int), cmp);
    qsort(b, m, sizeof(int), cmp);
    int i=0, j=0, ans = 0;
    while(i < n && j < m)
    {
        int d = a[i] - b[j];
        if (d >= -1 && d <= 1)
        {
            ans++;
            i++;
            j++;
        } else if(a[i] < b[j])
        {
            i++;
        } else
        {
            j++;
        }
    }
    printf("%d
", ans);
    return 0;
}
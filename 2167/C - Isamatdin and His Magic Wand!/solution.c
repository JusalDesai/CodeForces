#include<stdio.h>
#include<stdlib.h>
#include<string.h>
static int a[200005], tmp[200005];
void mergeSort(int l, int r)
{
    if(r - l < 1)
    return;
    int m = (l + r)/2;
    mergeSort(l, m);
    mergeSort(m + 1, r);
    int i = l, j = m + 1, k = l;
    while(i <= m && j <= r) tmp[k++] = a[i] <= a[j] ? a[i++] : a[j++];
    while(i <= m) tmp[k++] = a[i++];
    while(j <= r) tmp[k++] = a[j++];
    memcpy(a + l, tmp + l, (r - l + 1)*sizeof(int));
}
int main()
{
    int t;
    scanf("%d", &t);
    while(t--)
    {
        int n, even = 0, odd = 0;
        scanf("%d", &n);
        for(int i = 0; i < n; i++)
        {
            scanf("%d", &a[i]);
            if (a[i] & 1) odd = 1;
            else even = 1;
        }
        if(even && odd)
        mergeSort(0, n - 1);
        for(int i = 0; i < n; i++)
        printf("%d ", a[i]);
        printf("
");
    }
    return 0;
}
#include<stdio.h>
#include<stdlib.h>
int cmp(const void *a, const void *b)
 {
    return (*(int*)a - *(int*)b);
}
int main(void)
 {
    int t;
    scanf("%d", &t);
    while (t--) {
        int n;
        scanf("%d", &n);
        int a[55];
        for (int i=0; i<n; i++)
            scanf("%d", &a[i]);
        qsort(a, n, sizeof(int), cmp);
        int ok = 1;
        for (int i=1; i<n; i++)
 {
            if (a[i]-a[i-1]>1)
 {
                ok = 0;
                break;
            }
        }
        printf(ok ? "YES 
" : "NO 
");
    }
    return 0;
}
#include <stdio.h>
#include <stdlib.h>
int main(void)
{
    int t;
    scanf("%d", &t);
    while (t--)
    {
        int n;
        scanf("%d", &n);
        int *a = malloc(sizeof(int) * n);
        int *occ = calloc(n + 2, sizeof(int));
        for (int i = 0; i < n; i++) scanf("%d", &a[i]);
        int ok = 1;
        for (int i = 0; i < n; i++)
        {
            int seat = a[i];
            if (i == 0) {
                occ[seat] = 1;
                continue;
            }
            int left = (seat - 1 >= 1) ? occ[seat - 1] : 0;
            int right = (seat + 1 <= n) ? occ[seat + 1] : 0;
            if (!left && !right) ok = 0;
            occ[seat] = 1;
        }
        printf(ok ? "YES
" : "NO
");
        free(a);
        free(occ);
    }
    return 0;
}
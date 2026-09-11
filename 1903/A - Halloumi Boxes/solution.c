#include <stdio.h>
int main(void) {
    int t;
    scanf("%d", &t);
    while (t--) 
    {
        int n, k;
        scanf("%d %d", &n, &k);
        int a[105];
        for (int i=0; i<n; i++)
            scanf("%d", &a[i]);
        if (k>=2) 
        {
            printf("YES
");
            continue;
        }
        int ok = 1;
        for (int i=1; i<n; i++) 
        {
            if (a[i]<a[i-1])
            {
                ok=0;
                break;
            }
        }
        printf(ok ? "YES
" : "NO
");
    }
    return 0;
}
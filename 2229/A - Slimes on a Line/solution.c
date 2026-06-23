#include <stdio.h>
int main() {
    int t;
    scanf("%d", &t);
    while (t--) {
        int n;
        scanf("%d", &n);
        int mn = 1001, mx = 0;
        for (int i = 0; i < n; i++) {
            int a;
            scanf("%d", &a);
            if (a < mn) mn = a;
            if (a > mx) mx = a;
        }
        printf("%d
", (mx - mn + 1) / 2);
    }
    return 0;
}
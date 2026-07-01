#include <stdio.h>
int main() {
    int t;
    scanf("%d", &t);
    while (t--) {
        int n, k;
        scanf("%d %d", &n, &k);
        long long b[5];
        for (int i = 0; i < n; i++) {
            scanf("%lld", &b[i]);
        }
        int ok = 1;
        for (int i = 0; i < n; i++) {
            if (2023 % b[i] != 0) {
                ok = 0;
            }
        }
        long long prod = 1;
        if (ok) {
            for (int i = 0; i < n; i++) {
                prod = prod * b[i];
            }
            if (2023 % prod != 0) {
                ok = 0;
            }
        }
        if (!ok) {
            printf("NO
");
        } else {
            long long remainder = 2023 / prod;
            printf("YES
");
            printf("%lld", remainder);
            for (int i = 1; i < k; i++) {
                printf(" 1");
            }
            printf("
");
        }
    }
 
    return 0;
}
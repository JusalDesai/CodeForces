#include <stdio.h>
int main() {
    int t;
    scanf("%d", &t);
    while (t--) {
        long long n, a, b;
        scanf("%lld %lld %lld", &n, &a, &b);
        long long cost;
        if (b >= 3 * a) {
            cost = n * a;
        } else {
            long long groups = n / 3;
            long long rem = n % 3;
            cost = groups * b;
            if (rem == 1) cost += (a < b ? a : b);
            else if (rem == 2) cost += (2 * a < b ? 2 * a : b);
        }
        printf("%lld
", cost);
    }
    return 0;
}
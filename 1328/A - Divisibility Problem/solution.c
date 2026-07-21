#include <stdio.h>
int main(void) {
    int t;
    scanf("%d", &t);
    while (t--) {
        long long a, b;
        scanf("%lld %lld", &a, &b);
        long long rem = a % b;
        long long ans = (rem == 0) ? 0 : (b - rem);
        printf("%lld
", ans);
    }
    return 0;
}
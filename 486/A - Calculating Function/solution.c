#include <stdio.h>
int main(void) {
    long long n;
    scanf("%lld", &n);
    long long ans;
    if (n % 2 == 0)
        ans = n / 2;
    else
        ans = -(n + 1) / 2;
    printf("%lld
", ans);
    return 0;
}
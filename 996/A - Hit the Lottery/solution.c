#include <stdio.h>
int main(void) {
    long long n;
    scanf("%lld", &n);
    int denom[5] = {100, 20, 10, 5, 1};
    long long count = 0;
    for (int i = 0; i < 5; i++) {
        count += n / denom[i];
        n %= denom[i];
    }
    printf("%lld
", count);
    return 0;
}
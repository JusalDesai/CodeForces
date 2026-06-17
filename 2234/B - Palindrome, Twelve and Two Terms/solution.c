#include <stdio.h>
int main(void) {
    long long candidates[12] = {0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 22, 11};
 
    int t;
    scanf("%d", &t);
    while (t--) {
        long long n;
        scanf("%lld", &n);
        int r = (int)(n % 12);
        long long a = candidates[r];
        if (a <= n)
            printf("%lld %lld
", a, n - a);
        else
            printf("-1
");
    }
    return 0;
}
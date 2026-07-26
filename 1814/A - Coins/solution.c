#include <stdio.h>
int main() {
    int t;
    scanf("%d", &t);
    while (t--)
    {
        long long n, k;
        scanf("%lld %lld", &n, &k);
        int possible;
        if (n % 2 == 0) {
            possible = 1;
        } else 
        {
            possible = (k % 2 == 1) && (k <= n);
        }
        printf(possible ? "YES
" : "NO
");
    }
    return 0;
}
#include <stdio.h>
 
void solve() {
    long long n, k;
    scanf("%lld %lld", &n, &k);
    
    long long ans = k + (k - 1) / (n - 1);
    printf("%lld
", ans);
}
 
int main() {
    int t;
    if (scanf("%d", &t) == 1) {
        while (t--) {
            solve();
        }
    }
    return 0;
}
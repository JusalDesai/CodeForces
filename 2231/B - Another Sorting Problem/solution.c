#include <stdio.h>
long long a[200005];
void solve() {
    int n;
    scanf("%d", &n);
    
    long long min_diff = 0;
    for (int i = 0; i < n; i++) {
        scanf("%lld", &a[i]);
        if (i > 0 && a[i] - a[i-1] < min_diff) {
            min_diff = a[i] - a[i-1];
        }
    }
    
    if (min_diff >= 0) {
        printf("YES
");
        return;
    }
    long long k = -min_diff;
    long long max_seen = 0;
    int possible = 1;
    
    for (int i = 0; i < n; i++) {
        if (a[i] < max_seen) {
            a[i] += k;
        }
        if (a[i] < max_seen) {
            possible = 0;
            break;
        }
        max_seen = a[i];
    }
    printf(possible ? "YES
" : "NO
");
}
 
int main() {
    int t;
    if (scanf("%d", &t) == 1) {
        while (t--) solve();
    }
    return 0;
}
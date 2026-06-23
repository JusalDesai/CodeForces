#include <stdio.h>
int main() {
    int t;
    scanf("%d", &t);
    while (t--) {
        int n;
        scanf("%d", &n);
        int a[105];
        for (int i = 0; i < n; i++) scanf("%d", &a[i]);
        
        long long sum = a[0];
        int mn = a[0];
        for (int i = 1; i < n; i++) {
            if (a[i] < mn) mn = a[i];
            sum += mn;
        }
        printf("%lld
", sum);
    }
    return 0;
}
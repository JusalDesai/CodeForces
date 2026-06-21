#include <stdio.h>
 
int main(void) {
    int t;
    scanf("%d", &t);
 
    while (t--) {
        long long x, y;
        scanf("%lld %lld", &x, &y);
 
        long long r = y / x;
        puts(r >= 3 ? "YES" : "NO");
    }
    return 0;
}
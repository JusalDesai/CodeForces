#include <stdio.h>
 
int main() {
    int t;
    scanf("%d", &t);
    while (t--) {
        long long n, x, y, z;
        scanf("%lld %lld %lld %lld", &n, &x, &y, &z);
 
        long long time_no_ai = (n + (x + y) - 1) / (x + y);
 
        long long time_withai;
        long long duringsetup = z * x;
 
        if (duringsetup >= n) {
            time_withai = (n + x - 1) / x;
        } else {
            long long remaining = n - duringsetup;
            long long fast_speed = x + 10 * y;
            time_withai = z + (remaining + fast_speed - 1) / fast_speed;
        }
 
        printf("%lld
", time_no_ai < time_withai ? time_no_ai : time_withai);
    }
    return 0;
}
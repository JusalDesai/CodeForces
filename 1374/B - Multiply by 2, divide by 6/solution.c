#include <stdio.h>
 
void solve() {
    int n;
    scanf("%d", &n);
    
    int count2 = 0;
    int count3 = 0;
     while (n % 2 == 0) {
        count2++;
        n /= 2;
    }
       while (n % 3 == 0) {
        count3++;
        n /= 3;
    }
    if (n != 1 || count2 > count3) {
        printf("-1
");
    } else {
        printf("%d
", 2 * count3 - count2);
    }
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
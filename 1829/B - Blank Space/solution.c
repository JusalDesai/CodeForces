#include <stdio.h>
int main() {
    int t;
    scanf("%d", &t);
    while (t--) {
        int n;
        scanf("%d", &n);
        int max = 0, count = 0;
        for (int i = 0; i < n; i++) {
            int x;
            scanf("%d", &x);
            if (x == 0) {
                count++;
                if (count > max) max = count;
            } else {
                count = 0;
            }
        }
        printf("%d
", max);
    }
    return 0;
}
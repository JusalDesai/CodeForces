#include <stdio.h>
int main() {
    int n, a, b, c;
    if (scanf("%d %d %d %d", &n, &a, &b, &c) != 4) {
        return 0;
    }
    int maxpieces = 0;
    for (int i = 0; i * a <= n; i++) {
        for (int j = 0; (i * a) + (j * b) <= n; j++) {
            int r = n - (i * a + j * b);
            if (r % c == 0) {
                int k = r / c;
                int currentpieces = i + j + k;
                if (currentpieces > maxpieces) {
                    maxpieces = currentpieces;
                }
            }
        }
    }
 
    printf("%d
", maxpieces);
    return 0;
}
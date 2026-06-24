#include <stdio.h>
int main() {
    int t;
    scanf("%d", &t);
    while (t--) {
        int n;
        scanf("%d", &n);
        int terms[5];
        int k = 0;
        int place = 1;
        while (n > 0) {
            int digit = n % 10;
            if (digit != 0) {
                terms[k++] = digit * place;
            }
            n /= 10;
            place *= 10;
        }
        printf("%d 
", k);
        for (int i = 0; i < k; i++) {
            printf("%d ", terms[i]);
        }
        printf("
");
    }
    return 0;
}
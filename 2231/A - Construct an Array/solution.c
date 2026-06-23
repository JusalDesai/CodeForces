#include <stdio.h>
int main() {
    int t;
    scanf("%d", &t);
    while (t--) {
        int n;
        scanf("%d", &n);
        for (int i = 0; i < n; i++) {
            if (i) printf(" ");
            printf("%d", 2*i + 1);
        }
        printf("
");
    }
    return 0;
}
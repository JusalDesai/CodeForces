#include <stdio.h>
int main(void) {
    int t;
    scanf("%d", &t);
    while (t--) {
        int a, b;
        scanf("%d %d", &a, &b);
        printf("%d
", b - a);
    }
    return 0;
}
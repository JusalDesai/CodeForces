#include <stdio.h>
int main(void) {
    int n;
    if (scanf("%d", &n) != 1) return 0;
    int x = 0;
    char statement[4];
    for (int i = 0; i < n; i++) {
        scanf("%s", statement);
        if (statement[1] == '+') {
            x++;
        } else {
            x--;
        }
    }
    printf("%d
", x);
    return 0;
}
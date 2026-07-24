#include <stdio.h>
#include <string.h>
int ok(int y) {
    char s[10];
    sprintf(s, "%d", y);
    int len = strlen(s);
    int seen[10] = {0};
    for (int i = 0; i < len; i++) {
        int d = s[i] - '0';
        if (seen[d]) return 0;
        seen[d] = 1;
    }
    return 1;
}
int main() {
    int y;
    scanf("%d", &y);
    y++;
    while (!ok(y)) {
        y++;
    }
    printf("%d
", y);
    return 0;
}
#include <stdio.h>
#include <string.h>
int main(void) {
    int n;
    scanf("%d", &n);
    char word[105];
    for (int i = 0; i < n; i++) {
        scanf("%s", word);
        int len = strlen(word);
        if (len > 10) {
            printf("%c%d%c
", word[0], len - 2, word[len - 1]);
        } else {
            printf("%s
", word);
        }
    }
    return 0;
}
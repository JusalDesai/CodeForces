#include <stdio.h>
#include <string.h>
int main(void) {
    int t;
    scanf("%d", &t);
    while (t--) {
        char b[105];
        scanf("%s", b);
        int len = strlen(b);
        char a[105];
        int ai = 0;
        a[ai++] = b[0];
        for (int i = 1;i < len; i += 2) {
            a[ai++] = b[i];
        }
        a[ai] = '\0';
 
        printf("%s
", a);
    }
    return 0;
}
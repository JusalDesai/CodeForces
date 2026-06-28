#include <stdio.h>
#include <string.h>
int main() {
    int t;
    scanf("%d", &t);
    while (t--) {
        char s[10];
        scanf("%s", s);
        int len = strlen(s);
        int valid = 0;
        if (s[0] == '1' && s[1] == '0') {
            if (len == 3) {
                if (s[2] >= '2' && s[2] <= '9')
                    valid = 1;
            } else if (len == 4) {
                if (s[2] >= '1' && s[2] <= '9')
                    valid = 1;
            }
        }
        printf("%s
", valid ? "YES" : "NO");
    }
    return 0;
}
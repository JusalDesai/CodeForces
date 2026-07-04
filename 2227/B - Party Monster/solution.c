#include <stdio.h>
#include <string.h>
int main(void) {
    int t;
    scanf("%d", &t);
    while (t--) {
        int n;
        scanf("%d", &n);
        char s[200005];
        scanf("%s", s);
 
        int open = 0;
        int close = 0;
        for (int i = 0; i < n; i++) {
            if (s[i] == '(') {
                open = open + 1;
            } else {
                close = close + 1;
            }
        }
        if (open == close) {
            printf("YES
");
        } else {
            printf("NO
");
        }
    }
    return 0;
}
#include <stdio.h>
#include <string.h>
 
int main() {
    int t;
    scanf("%d", &t);
    while (t--) {
        char c;
        scanf(" %c", &c);
        puts(strchr("codeforces", c) ? "YES" : "NO");
    }
    return 0;
}
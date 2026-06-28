#include <stdio.h>
#include <string.h>
#include <ctype.h>
int main() {
    char s[105];
    scanf("%s", s);
    char vowels[] = "AaOoYyEeUuIi";
    for (int i = 0; i < strlen(s); i++) {
        if (strchr(vowels, s[i]) == NULL) {
            printf(".%c", tolower(s[i]));
        }
    }
    printf("
");
    return 0;
}
#include <stdio.h>
#include <ctype.h>
int main() {
    char s[105];
    scanf("%s", s);
    
    int upper = 0, lower = 0;
    for (int i = 0; s[i]; i++) {
        if (isupper(s[i])) upper++;
        else lower++;
    }
    
    for (int i = 0; s[i]; i++) {
        if (upper > lower) putchar(toupper(s[i]));
        else putchar(tolower(s[i]));
    }
    putchar('
');
    return 0;
}
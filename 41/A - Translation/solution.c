#include <stdio.h>
#include <string.h>
int main() {
    char s[105], t[105];
    scanf("%s", s);
    scanf("%s", t);
    int n = strlen(s);
    int m = strlen(t);
    
    if (n != m) {
        printf("NO
");
        return 0;
    }
    for (int i = 0;i < n; i++)
    {
        if (s[i] != t[n - 1 - i]) 
        {
            printf("NO
");
            return 0;
        }
    }
    printf("YES
");
    return 0;
}
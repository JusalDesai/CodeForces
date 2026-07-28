#include <stdio.h>
#include <string.h>
int main() 
{
    char s[105];
    scanf("%s", s);
    int seen[26] = {0};
    int len = strlen(s);
    int count = 0;
    for (int i = 0; i < len; i++) 
    {
        if (!seen[s[i]-'a']) 
        {
            seen[s[i]-'a'] = 1;
            count++;
        }
    }
    if (count % 2 == 0)
        printf("CHAT WITH HER!
");
    else
        printf("IGNORE HIM!
");
    return 0;
}
#include <stdio.h>
int main() 
{
    char line[1005];
    fgets(line, sizeof(line), stdin);
    int seen[26] = {0};
    for (int i=0; line[i] != '\0'; i++)
    {
        char c = line[i];
        if (c >= 'a' && c <= 'z')
        {
            seen[c - 'a'] = 1;
        }
    }
    int count=0;
    for (int i=0; i<26;i++) 
    {
        count += seen[i];
    }
    printf("%d
", count);
    return 0;
}
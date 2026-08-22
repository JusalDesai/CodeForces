#include <stdio.h>
#include <string.h>
int main() 
{
    char guest[105], host[105], pile[205];
    scanf("%s", guest);
    scanf("%s", host);
    scanf("%s", pile);
    
    int count[26] = {0};
    int len1 = strlen(guest);
    for (int i = 0; i < len1; i++)
    count[guest[i] - 'A']++;
    
    int len2 = strlen(host);
    for (int i = 0; i < len2; i++) 
    count[host[i] - 'A']++;
    
    int lenP = strlen(pile);
    for (int i = 0; i < lenP; i++)
    count[pile[i] - 'A']--;
    
    
    int ok = 1;
    for (int i = 0; i < 26; i++) {
        if (count[i] != 0)
        { 
            ok = 0;
            break; 
            
        }
    }
    printf(ok ? "YES
" : "NO
");
    return 0;
}
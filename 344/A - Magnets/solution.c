#include <stdio.h>
#include <string.h>
int main() 
{
    int n;
    scanf("%d", &n);
    char prev[3] = "", cur[3];
    int groups = 0;
    for (int i = 0; i < n; i++) 
    {
        scanf("%s", cur);
        if (i == 0 || strcmp(cur, prev) != 0) {
            groups++;
        }
        strcpy(prev, cur);
    }
    printf("%d
", groups);
    return 0;
}
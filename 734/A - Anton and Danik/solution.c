#include <stdio.h>
int main(void) 
{
    int n;
    scanf("%d", &n);
    char s[100005];
    scanf("%s", s);
 
    int antonWins = 0;
    int danikWins = 0;
    for (int i = 0; i < n; i++)
    {
        if (s[i] == 'A') 
        {
            antonWins++;
        } else 
        {
            danikWins++;
        }
    }
    if (antonWins > danikWins)
    {
        printf("Anton
");
    } else if (danikWins > antonWins) 
    {
        printf("Danik
");
    } else 
    {
        printf("Friendship
");
    }
    return 0;
}
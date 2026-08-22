#include <stdio.h>
#include <string.h>
int main() 
{
    int n, m;
    scanf("%d %d", &n, &m);
    
    for (int i = 0; i < n; i++)
    {
        char row[55];
        if (i % 2 == 0)
        {
            for (int j = 0; j < m; j++) 
            row[j] = '#';
        } 
        else 
        {
            int k = (i - 1) / 2;
            for (int j = 0; j < m; j++) 
            row[j] = '.';
            if (k % 2 == 0)
            {
                row[m - 1] = '#';
            } 
            else
            {
                row[0] = '#';
            }
        }
        row[m] = '\0';
        printf("%s
", row);
    }
    return 0;
}
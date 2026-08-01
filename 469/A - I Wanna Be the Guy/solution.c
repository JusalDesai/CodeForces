#include <stdio.h>
int main() 
{
    int n;
    scanf("%d", &n);
    int covered[105] = {0};
    int p, x;
    scanf("%d", &p);
    for (int i = 0; i < p; i++) 
    { 
        scanf("%d", &x); covered[x] = 1; 
    }
    int q;
    scanf("%d", &q);
    for (int i = 0; i < q; i++) 
    { 
        scanf("%d", &x); covered[x] = 1;
        }
    int ok = 1;
    for (int i = 1; i <= n; i++) 
    {
        if (!covered[i]) 
        { ok = 0; break; 
            
        }
    }
    printf(ok ? "I become the guy.
" : "Oh, my keyboard!
");
    return 0;
}
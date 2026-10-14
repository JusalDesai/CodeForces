#include<stdio.h>
int main() 
{
    int t;
    scanf("%d", &t);
    while(t--)
    {
        int n;
        scanf("%d", &n);
        int a[100], mx = 0;
        for(int i = 0; i < n; i++) 
        {
            scanf("%d", &a[i]);
            if(a[i] > mx)
            mx = a[i];
        }
        int lb = 0, lc = 0;
        for(int i = 0; i < n; i++)
        {
            if(a[i] == mx)
            lc++;
            else 
            lb++;
        }
        if(lb == 0)
        {
            printf("-1
");
            continue;
        }
        printf("%d %d
", lb, lc);
        for(int i = 0; i < n; i++)
            if (a[i] != mx)
            printf("%d ", a[i]);
        printf("
");
        for(int i = 0; i < n; i++)
            if (a[i] == mx)
            printf("%d ", a[i]);
        printf("
");
    }
    return 0;
}
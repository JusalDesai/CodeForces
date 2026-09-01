#include <stdio.h>
int main() 
{
    int t;
    scanf("%d", &t);
    while (t--)
    {
        int n;
        scanf("%d", &n);
        long long sum = 0;
        for (int i=0; i<n; i++) {
            int x;
            scanf("%d", &x);
            sum += x;
        }
        printf(sum%2==0 ? "YES
" : "NO
");
    }
    return 0;
}
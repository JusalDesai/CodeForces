#include<stdio.h>
int main() 
{
    int t;
    scanf("%d", &t);
    while (t--) {
        int n;
        scanf("%d", &n);
        int first = 0;
        for (int i = 0; i < n; i++) {
            int x;
            scanf("%d", &x);
            if (i == 0) first = x;
        }
        puts(first == 1 ? "YES" : "NO");
    }
    return 0;
}
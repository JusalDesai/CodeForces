#include<stdio.h>
#include<stdlib.h>
int ask(int l, int r) {
    printf("? %d %d
", l, r);
    fflush(stdout);
    int x;
    if(scanf("%d", &x) != 1 || x == -1) 
    exit(0);
    return x;
}
int main() 
{
    int t;
    scanf("%d", &t);
    while(t--)
    {
        int n;
        scanf("%d", &n);
        int c=ask(1, n);
        int yes;
        if(c == 0 || c == n)
        {
            yes=0;
        } 
        else 
        {
            int p = ask(1, c);
            yes=(p != c);
        }
        printf(yes ? "! YES
" : "! NO
");
        fflush(stdout);
    }
    return 0;
}
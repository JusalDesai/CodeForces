#include<stdio.h>
#include<string.h>
int main(void) 
{
    int t;
    scanf("%d", &t);
    while(t--) 
    {
        char s[16], r[16];
        scanf("%s", s);
        int n = strlen(s);
        int same = 1;
        for(int i = 1; i < n; i++)
            if (s[i] != s[0])
            { 
                same = 0; 
                break;
                }
        if(same) 
        {
            puts("NO");
            continue;
        }
        strcpy(r, s);
        for(int i = 0; i < n; i++)
            for(int j = i + 1; j < n; j++)
                if (r[j] < r[i]) {
                    char c = r[i]; r[i] = r[j]; r[j] = c;
                }
        if(strcmp(r, s) == 0)
        {
            for(int i = 0; i < n; i++)
                r[i] = s[n - 1 - i];
        }
        puts("YES");
        puts(r);
    }
    return 0;
}
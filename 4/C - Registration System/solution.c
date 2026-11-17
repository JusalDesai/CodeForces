#include<stdio.h>
#include<string.h>
#define H 200003
char s[100001][33];
int cnt[100001], nx[100001], head[H];
int main()
{
    int n, k = 0;
    char t[40];
    scanf("%d", &n);
    memset(head, -1, sizeof head);
    while(n--)
    {
        scanf("%s", t);
        unsigned h = 5381;
        for(char *p = t; *p; p++)
        h = h * 33 + *p;
        h %= H;
        int f = -1;
        for(int e = head[h]; e != -1; e = nx[e]) {
            if(!strcmp(s[e], t))
            {
                f = e;
                break;
            }
        }
        if(f == -1) 
        {
            strcpy(s[k], t);
            cnt[k] = 0;
            nx[k] = head[h];
            head[h] = k++;
            puts("OK");
        } else
        {
            cnt[f]++;
            printf("%s%d
", t, cnt[f]);
        }
    }
    return 0;
}
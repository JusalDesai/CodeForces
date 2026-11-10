#include<stdio.h>
#include<string.h>
int main()
{
    char s[32];
    scanf("%s", s);
    int n=strlen(s);
    for(int i=0; i<n; i++)
    {
        int d = s[i] - '0';
        int inv = 9 - d;
        if(inv < d && !(i == 0 && inv == 0))
        {
            s[i] = '0' + inv;
        }
    }
    printf("%s
", s);
    return 0;
}
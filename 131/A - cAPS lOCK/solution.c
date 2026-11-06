#include<stdio.h>
#include<string.h>
#include<ctype.h>
int main() 
{
    char s[105];
    scanf("%s", s);
    int n=strlen(s);
    int ok=1;
    for(int i=1; i<n;i++)
    {
        if(!isupper((unsigned char)s[i]))
        {
            ok = 0;
            break;
        }
    }
    if(ok)
    {
        for(int i=0;i<n;i++)
        {
            if(isupper((unsigned char)s[i]))
                s[i]=tolower((unsigned char)s[i]);
            else
                s[i]=toupper((unsigned char)s[i]);
        }
    }
    printf("%s
", s);
    return 0;
}
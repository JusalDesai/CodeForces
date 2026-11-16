#include<stdio.h>
#include<string.h>
int main()
{
    char d,s[105];
    char *k="qwertyuiopasdfghjkl;zxcvbnm,./";
    scanf(" %c",&d);
    scanf("%s",s);
    int n=strlen(s);
    int len=strlen(k);
    for(int i=0; i<n; i++)
    {
        for(int j=0; j<len; j++)
        {
            if(k[j]==s[i])
            {
                if(d=='R')
                {
                    putchar(k[j-1]);
                }
                else
                {
                    putchar(k[j+1]);
                }
                break;
            }
        }
    }
    printf("
");
    return 0;
}
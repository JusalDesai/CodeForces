#include<stdio.h>
#include<string.h>
int main()
{
    char s[256];
    scanf("%s", s);
    int n=strlen(s);
    int first=1;
    int i=0;
    while(i<n)
    {
        if(i + 2 < n && s[i] == 'W' && s[i+1] == 'U' && s[i+2] == 'B')
        {
            i+=3;
        }
        else
        {
            if(i > 0 && !first)
            {
                
            }
            if(!first) putchar(' ');
            while(i < n && !(i + 2 < n && s[i] == 'W' && s[i+1] == 'U' && s[i+2] == 'B'))
            {
                putchar(s[i]);
                i++;
            }
            first=0;
        }
    }
    printf("
");
    return 0;
}
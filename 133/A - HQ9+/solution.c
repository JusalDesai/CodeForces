#include<stdio.h>
int main(void)
{
    char s[105];
    scanf("%100s", s);
    for(int i=0;s[i];i++) 
    {
        if(s[i] == 'H' || s[i] == 'Q' || s[i] == '9')
        {
            puts("YES");
            return 0;
        }
    }
    puts("NO");
    return 0;
}
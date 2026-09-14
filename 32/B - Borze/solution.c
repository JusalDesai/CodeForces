#include<stdio.h>
#include<string.h>
int main(void) 
{
    char s[205];
    scanf("%s", s);
    int n = strlen(s);
    int i = 0;
    while (i < n)
    {
        if (s[i] == '.')
        {
            putchar('0');
            i++;
        } 
        else
        {
            if (s[i+1] == '.')
            {
                putchar('1');
                i += 2;
            } else {
                putchar('2');
                i += 2;
            }
        }
    }
    printf("
");
    return 0;
}
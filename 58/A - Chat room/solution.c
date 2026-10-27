#include<stdio.h>
#include<string.h>
int main(void) 
{
    char s[105];
    const char *t = "hello";
    int j = 0;
    scanf("%100s", s);
    for(int i = 0; s[i] && j < 5; i++) 
    {
        if (s[i] == t[j]) 
        j++;
    }
    puts(j == 5 ? "YES" : "NO");
    return 0;
}
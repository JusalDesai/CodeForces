#include<stdio.h>
#include<string.h>
int main()
{
    char s[105];
    scanf("%s",s);
    if(strstr(s,"0000000")||strstr(s,"1111111"))
    {
        printf("YES
");
    }
    else
    {
        printf("NO
");
    }
    return 0;
}
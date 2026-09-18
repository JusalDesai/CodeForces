#include<stdio.h>
#include<string.h>
int main()
{
    int t;
    scanf("%d", &t);
    while (t--)
    {
        char s[10];
        scanf("%s", s);
        if (strcmp(s, "bca") == 0 || strcmp(s, "cab") == 0)
            printf("NO
");
        else
            printf("YES
");
    }
    return 0;
}
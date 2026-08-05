#include<stdio.h>
#include<string.h>
#include<ctype.h>
int main()
{
    char a[105], b[105];
    scanf("%s", a);
    scanf("%s", b);
    for(int i = 0; a[i]; i++) a[i] = tolower(a[i]);
    for(int i = 0; b[i]; i++) b[i] = tolower(b[i]);
    int cmp = strcmp(a, b);
    if (cmp < 0)
    printf("-1
");
    else if (cmp > 0)
    printf("1
");
    else 
    printf("0
");
    return 0;
}
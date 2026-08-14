#include <stdio.h>
#include <string.h>
int main(void) 
{
    char a[105], b[105];
    scanf("%s", a);
    scanf("%s", b);
    int len = strlen(a);
    for (int i=0; i<len; i++) 
    {
        putchar((a[i] == b[i]) ? '0' : '1');
    }
    putchar('
');
    return 0;
}
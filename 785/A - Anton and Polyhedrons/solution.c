#include<stdio.h>
#include<string.h>
int main()
{
    int n;
    scanf("%d", &n);
    long long total = 0;
    char s[20];
    for (int i=0; i<n; i++)
    {
        scanf("%s", s);
        if (strcmp(s, "Tetrahedron") == 0)
        total += 4;
        else if (strcmp(s, "Cube") == 0)
        total += 6;
        else if (strcmp(s, "Octahedron") == 0)
        total += 8;
        else if (strcmp(s, "Dodecahedron") == 0)
        total += 12;
        else if (strcmp(s, "Icosahedron") == 0)
        total += 20;
    }
    printf("%lld
", total);
    return 0;
}
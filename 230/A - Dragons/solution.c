#include<stdio.h>
#include<stdlib.h>
typedef struct
{
    int x, y;
}
Dragon;
int cmp(const void *a, const void *b)
{
    const Dragon *d1 = (const Dragon *)a;
    const Dragon *d2 = (const Dragon *)b;
    return d1->x - d2->x;
}
int main(void) 
{
    int s, n;
    scanf("%d %d", &s, &n);
    Dragon d[1000];
    for(int i=0; i<n; i++)
    {
        scanf("%d %d", &d[i].x, &d[i].y);
    }
    qsort(d, n, sizeof(Dragon), cmp);
    for(int i=0; i<n; i++)
    {
        if(s>d[i].x) 
        {
            s+=d[i].y;
        }
        else 
        {
            printf("NO
");
            return 0;
        }
    }
    printf("YES
");
    return 0;
}
#include <stdio.h>
#include <stdlib.h>
int main()
{
    int n;
    scanf("%d", &n);
    int *t = malloc((n + 1) * sizeof(int));
    int *idx1 = malloc((n + 1) * sizeof(int));
    int *idx2 = malloc((n + 1) * sizeof(int));
    int *idx3 = malloc((n + 1) * sizeof(int));
    int c1 = 0, c2 = 0, c3 = 0;
    for (int i = 1; i <= n; i++)
    {
        scanf("%d", &t[i]);
        if (t[i] == 1) {
        idx1[c1++] = i;}
        else if (t[i] == 2){
        idx2[c2++] = i;}
        else idx3[c3++] = i;
    }
    int w = c1;
    if (c2 < w) w = c2;
    if (c3 < w) w = c3;
    printf("%d
", w);
    for (int i = 0; i < w; i++)
    {
        printf("%d %d %d
", idx1[i], idx2[i], idx3[i]);
    }
    
    free(t);
    free(idx1);
    free(idx2);
    free(idx3);
    return 0;
}
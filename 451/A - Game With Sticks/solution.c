#include<stdio.h>
int main(void)
{
    int n, m;
    scanf("%d %d", &n, &m);
    int k = n < m ? n : m;
    puts(k % 2 ? "Akshat" : "Malvika");
    return 0;
}
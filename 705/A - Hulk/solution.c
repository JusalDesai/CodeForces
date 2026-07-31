#include <stdio.h>
int main() 
{
    int n;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) 
    {
        printf("I %s %s",(i % 2 == 0) ? "hate" : "love",(i == n - 1) ? "it" : "that ");
    }
    return 0;
}
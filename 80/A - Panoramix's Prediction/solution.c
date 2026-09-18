#include<stdio.h>
int isPrime(int x)
{
    if (x < 2) 
    return 0;
    for(int i = 2; (long long)i * i <= x; i++)
    {
        if (x % i == 0)
        return 0;
    }
    return 1;
}
int main(){
    int n, m;
    scanf("%d %d", &n, &m);
    int p = n + 1;
    while(!isPrime(p)) 
    {
        p++;
    }
    if(p == m)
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
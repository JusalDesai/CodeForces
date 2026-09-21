#include<stdio.h>
int likes(int n) {
    if (n % 3 == 0)
    return 0;
    if (n % 10 == 3)
    return 0;
    return 1;
}
int main()
{
    int t;
    scanf("%d", &t);
    while (t--) 
    {
        int k;
        scanf("%d", &k);
        int n=0, count=0;
        while (count < k)
        {
            n++;
            if (likes(n))
            count++;
        }
        printf("%d
", n);
    }
    return 0;
}
#include<stdio.h>
int main()
{
    int t;
    scanf("%d", &t);
    while (t--) 
    {
        char s[10];
        scanf("%s", s);
        int a=0;
        for(int i = 0; i < 5; i++)
        {
            if(s[i] == 'A') 
            a++;
        }
        puts(a >= 3 ? "A" : "B");
    }
    return 0;
}
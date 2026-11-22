#include<stdio.h>
int main()
{
    int tests;
    int index;
    long long number;
    scanf("%d", &tests);
    for(index=0; index<tests; index++)
    {
        scanf("%lld",&number);
        if(number%2==1)
        {
            printf("Yes
");
        }
        else if(number%4==0)
        {
            printf("Yes
");
        }
        else
        {
            printf("No
");
        }
    }
 
    return 0;
}
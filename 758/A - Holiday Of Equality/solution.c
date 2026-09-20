#include <stdio.h>
int main()
{
    int people;
    if(scanf("%d",&people)!=1)
    return 0;
    int richest=0;
    long long total_wealth=0;
    for(int i=0;i<people;i++)
    {
        int current_wealth;
        if(scanf("%d",&current_wealth)!=1)
        return 0;
        total_wealth+=current_wealth;
        if(current_wealth>richest)
        {
            richest=current_wealth;
        }
    }
    long long help_given=((long long)richest*people)-total_wealth;
    printf("%lld
",help_given);
    return 0;
}
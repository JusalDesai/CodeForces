#include <stdio.h>
#include <stdlib.h>
#define limit 200002
int notPrime[limit + 2];
 
int main(void)
{
    notPrime[0] = notPrime[1] = 1;
    for(long long i=2; i* i<=limit;i++)
    {
        if (!notPrime[i])
        {
            for(long long j =i*i; j<=limit;j+=i)
            {
                notPrime[j] = 1;
            }
        }
    }
    int t;
    scanf("%d",&t);
    char *out = malloc((size_t)t*4 +16);
    int pos = 0;
    while(t--)
    {
        int n;
        scanf("%d",&n);
        int m = n + 1;
 
        if(!notPrime[m])
        {
            pos+=sprintf(out+pos,"YES
");
        }
        else
        {
            pos+=sprintf(out+pos, "NO
");
        }
    }
    printf("%s", out);
    free(out);
    return 0;
}
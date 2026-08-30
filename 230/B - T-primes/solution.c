#include<stdio.h>
#include<math.h>
#include<stdbool.h>
bool checkprime(int n)
{
    for(int i=2; i*i<=n; i++)
    {
        if(n%i==0)
        {
            return false;
        }
    }
    return true;
}
void solve(int n, long long arr[])
{
    for(int i=0; i<n; i++)
    {
        if(arr[i]==1)
        {
            printf("NO
");
        }
        else
        {
            double sq=sqrt(arr[i]);
            long long k = arr[i]/sq;
            if(k==sq)
            {
                if(checkprime(k))
                {
                    printf("YES
");
                }
                else
                {
                    printf("NO
");
                }
            }
            else
            {
                printf("NO
");
            }
        }
    }
}
int main()
{
    int n;
    scanf("%d", &n);
    long long arr[n];
    for (int i=0;i<n; i++)
    {
        scanf("%lld", &arr[i]);
    }
    solve(n, arr);
    return 0;
}
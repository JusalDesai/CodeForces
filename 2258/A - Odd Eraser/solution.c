#include<stdio.h>
int gcd(int a,int b)
{
    if(b==0)
    return a;
    return gcd(b,a%b);
}
int main(void)
{
    int t;
    scanf("%d",&t);
    while(t--)
    {
        int n;
        scanf("%d",&n);
        int arr[105];
        for(int i=0; i<n; i++)
        {
            scanf("%d",&arr[i]);
        }
        int first=arr[0];
        int last=arr[n-1];
        
        int answer=gcd(first,last);
        printf("%d
",answer);
    }
    return 0;
}
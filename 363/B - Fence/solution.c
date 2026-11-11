#include<stdio.h>
int h[150005];
int main() 
{
    int n,k;
    scanf("%d %d",&n,&k);
    for(int i=0;i<n;i++)
    scanf("%d",&h[i]);
    long long sum=0;
    for(int i=0;i<k;i++)
    sum+=h[i];
    long long best=sum;
    int bestIdx=1;
    for(int i=k;i<n;i++)
    {
        sum+=h[i]-h[i-k];
        if(sum<best){
            best=sum;
            bestIdx=i-k+2;
        }
    }
 
    printf("%d
",bestIdx);
    return 0;
}
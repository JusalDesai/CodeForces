#include<stdio.h>
int a[200005];
int main(){
    int t;
    scanf("%d",&t);
    while(t--)
    {
        int n;
        scanf("%d",&n);
        for(int i=0;i<n;i++)
        scanf("%d",&a[i]);
        long long sum=0;
        int cur=a[0];
        for(int i=1;i<n;i++)
        {
            if((a[i]>0)==(a[i-1]>0))
            {
                if(a[i]>cur)
                cur=a[i];
            }
            else
            {
                sum+=cur;
                cur=a[i];
            }
        }
        sum+=cur;
        printf("%lld
",sum);
    }
    return 0;
}
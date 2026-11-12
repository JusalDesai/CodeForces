#include<stdio.h>
int main() 
{
    int t;
    scanf("%d",&t);
    while(t--)
    {
        int n;
        scanf("%d",&n);
        int a[1005],total=0;
        for(int i=0;i<n;i++)
        {
            scanf("%d",&a[i]);
            if(a[i]==2)
            total++;
        }
        if(total%2==1)
        {
            printf("-1
");
            continue;
        }
        int half=total/2,cnt=0,ans=-1;
        for(int k=1;k<=n-1;k++)
        {
            if(a[k-1]==2) 
            cnt++;
            if(cnt==half) {
                ans=k;
                break;
            }
        }
        printf("%d
",ans);
    }
    return 0;
}
#include<stdio.h>
#include<stdlib.h>
int cmp(const void*p,const void*q)
{
    int x=*(const int*)p;
    int y=*(const int*)q;
    if(x<y)
    {
        return -1;
    }
    if(x>y)
    {
        return 1;
    }
    return 0;
}
int a[3005];
int main()
{
    int t;
    scanf("%d",&t);
    while(t--)
    {
        int n;
        scanf("%d",&n);
        for(int i=0;i<n;i++)
        {
            scanf("%d",&a[i]);
        }
        qsort(a,n,sizeof(int),cmp);
        int best=1;
        int cur=1;
        for(int i=1;i<n;i++)
        {
            if(a[i]==a[i-1])
            {
                continue;
            }
            if((long long)
            a[i]-a[i-1]==1)
            {
                cur++;
            }
            else
            {
                cur=1;
            }
            if(cur>best)
            {
                best=cur;
            }
        }
        printf("%d
",best);
    }
    return 0;
}
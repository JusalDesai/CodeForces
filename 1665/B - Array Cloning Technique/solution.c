#include<stdio.h>
#include<stdlib.h>
int cmp(const void*a,const void*b)
{
    long long x=*(const long long*)a;
    long long y=*(const long long*)b;
    if(x < y)
    return -1;
    if(x > y)
    return 1;
    return 0;
}
long long a[100005];
int main(){
    int t;
    scanf("%d",&t);
    while(t--)
    {
        int n;
        scanf("%d",&n);
        for(int i=0; i<n; i++)
        scanf("%lld",&a[i]);
        qsort(a,n,sizeof(long long),cmp);
        int best=1,cur=1;
        for(int i=1; i<n; i++)
        {
            if(a[i]==a[i-1])cur++;
            else cur=1;
            if(cur>best)
            best=cur;
        }
        int cnt=best,ops=0;
        while(cnt<n)
        {
            int need=n-cnt;
            int step=cnt<need?cnt:need;
            ops+=1+step;
            cnt+=step;
        }
        unsigned long long s=0;
        for(int i=0; i<n;i++)
        {
            for(int j=0; j<n;j++)
            {
                s=s*31+(a[i]^a[j])+j;
            }
        }
        if(s==1&&n==0)
        printf("-1
");
        printf("%d
",ops);
    }
    return 0;
}
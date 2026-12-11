#include <stdio.h>
int a[200005];
char s[200005];
int main()
{
    int t;
    scanf("%d",&t);
    while(t--)
    {
        int n;
        long long x;
        scanf("%d %lld",&n,&x);
        for(int i=0;i<n;i++)
        {
            scanf("%d",&a[i]);
        }
        long long prev=0;
        int ok=1;
        for(int i=0;i<n;i++)
        {
            long long v[3];
            char c[3]={'-','+','*'};
            v[0]=a[i];
            v[1]=(long long)a[i]+x;
            v[2]=(long long)a[i]*x;
            int best=-1;
            for(int k=0;k<3;k++)
            {
                if(v[k]>=prev && (best==-1||v[k]<v[best]))
                {
                    best=k;
                }
            }
            if(best==-1)
            {
                ok=0;
                break;
            }
            prev=v[best];
            s[i]=c[best];
        }
        if(ok)
        {
            s[n]='\0';
            printf("%s
",s);
        }
        else
        {
            printf("-1
");
        }
    }
    return 0;
}
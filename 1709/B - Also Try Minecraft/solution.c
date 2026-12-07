#include <stdio.h>
int a[100000];
long long f[100000],b[100000];
int main()
{
    int n,m,i,s,t;
    scanf("%d %d",&n,&m);
    for(i=1;i<=n;i++)
    {
        scanf("%d",&a[i]);
    }
    for(i=2;i<=n;i++){
        f[i]=f[i-1]+(a[i-1]>a[i]?a[i-1]-a[i]:0);
        b[i]=b[i-1]+(a[i]>a[i-1]?a[i]-a[i-1]:0);
    }
    while(m--){
        scanf("%d %d",&s,&t);
        if(s<t){
            printf("%lld
",f[t]-f[s]);
        }
        else{
            printf("%lld
",b[s]-b[t]);
        }
    }
    return 0;
}
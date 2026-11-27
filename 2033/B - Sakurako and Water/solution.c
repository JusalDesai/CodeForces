#include<stdio.h>
int main(){
    int t;
    scanf("%d",&t);
    while(t--)
    {
        int n,i,j,a,d;
        int mn[1000]={0};
        long long ans=0;
        scanf("%d",&n);
        for(i=0; i<n;i++)
        {
            for(j=0; j<n;j++)
            {
                scanf("%d",&a);
                d=i-j+n;
                if(a<mn[d])
                mn[d]=a;
            }
        }
        for(d=0;d<2*n;d++)
        ans-=mn[d];
        printf("%lld
",ans);
    }
    return 0;
}
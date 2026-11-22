#include<stdio.h>
#include<string.h>
int cnt[200005];
int main(){
    int t;
    scanf("%d",&t);
    while(t--)
    {
        int n;
        scanf("%d",&n);
        for(int i=0; i<=n; i++)
        cnt[i]=0;
        int d=0, m=0;
        for(int i=0;i<n;i++)
        {
            int a;
            scanf("%d",&a);
            if(cnt[a]==0)
            d++;
            cnt[a]++;
            if(cnt[a]>m)
            m=cnt[a];
        }
        int x=m-1<d ? m-1 : d;
        int y=m<d-1 ?m : d-1;
        printf("%d
",x>y?x:y);
    }
    return 0;
}
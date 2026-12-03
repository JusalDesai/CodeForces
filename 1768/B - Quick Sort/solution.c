#include<stdio.h>
static int pos[100005];
int main(){
    int t;
    scanf("%d",&t);
    while(t--){
        int n,k;
        scanf("%d %d",&n,&k);
        for(int i=1;i<=n;i++)
        {
            int x;
            scanf("%d",&x);
            pos[x]=i;
        }
        int m=1;
        while(m<n && pos[m+1]>pos[m])
        {
            m++;
        }
        int rem=n-m;
        int ans=(rem+k-1)/k;
        printf("%d
",ans);
    }
    return 0;
}
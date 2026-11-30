#include<stdio.h>
#include<stdlib.h>
int main(){
    int t;
    scanf("%d",&t);
    while(t--){
        int n,k;
        scanf("%d%d",&n,&k);
        unsigned char*cnt=calloc(n+2,sizeof(unsigned char));
        for(int i=0;i<n;i++)
        {
            int x;
            scanf("%d",&x);
            cnt[x]++;
        }
        int m=0;
        for(int v=0;v<k;v++){
            if(cnt[v]==0)
            m++;
        }
        int c=cnt[k];
        printf("%d
",m>c?m:c);
        free(cnt);
    }
    return 0;
}
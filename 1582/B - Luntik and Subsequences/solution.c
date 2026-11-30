#include<stdio.h>
int main(){
    int t;
    scanf("%d",&t);
    while(t--){
        int n;
        scanf("%d",&n);
        int c0=0,c1=0;
        for(int i=0;i<n;i++){
            int x;
            scanf("%d",&x);
            if(x==0)
            c0++;
            else if(x==1)
            c1++;
        }
        printf("%lld
",(long long)c1<<c0);
    }
    return 0;
}
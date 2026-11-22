#include<stdio.h>
int main(){
    int t;
    scanf("%d",&t);
    while(t--)
    {
        int n,x,y;
        scanf("%d %d %d",&n,&x,&y);
        int best=2000000000,bs=0,bd=0;
        for(int d=1;d<=y-x;d++){
            if((y-x)%d)
            continue;
            int c=(y-x)/d+1;
            if(c>n)
            continue;
            int k=(x-1)/d;
            if(n-c<k)
            k=n-c;
            int s=x-k*d;
            int mx=s+(n-1)*d;
            if(mx<best){
                best=mx;
                bs=s;
                bd=d;
            }
        }
        for(int i=0;i<n;i++)
        printf("%d ",bs+i*bd);
        printf("
");
    }
    return 0;
}
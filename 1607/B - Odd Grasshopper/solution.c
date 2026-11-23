#include<stdio.h>
int main(){
    int t;
    scanf("%d",&t);
    while(t--)
    {
        long long x,n;
        scanf("%I64d %I64d",&x,&n);
        long long r=n%4;
        long long ans=x;
        if(x%2==0){
            if(r==1)
            ans=x-n;
            else if(r==2)
            ans=x+1;
            else if(r==3)
            ans=x+n+1;
        }
        else{
            if(r==1)
            ans=x+n;
            else if(r==2)
            ans=x-1;
            else if(r==3)
            ans=x-n-1;
        }
        printf("%I64d
",ans);
    }
    return 0;
}
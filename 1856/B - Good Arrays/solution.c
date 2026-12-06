#include<stdio.h>
int main(){
    int t;
    scanf("%d",&t);
    while(t--){
        int n;
        scanf("%d",&n);
        long long sum=0;
        long long ones=0;
        for(int i=0;i<n;i++)
        {
            long long x;
            scanf("%lld",&x);
            sum+=x;
            if(x==1)ones++;
        }
        if(n==1){
            printf("NO
");
        }else if(sum>=(long long)n+ones)
        {
            printf("YES
");
        }else{
            printf("NO
");
        }
    }
    return 0;
}
#include<stdio.h>
int main(void){
    int t;
    scanf("%d",&t);
    while(t--){
        long long n;
        scanf("%lld",&n);
        long long p=10;
        long long res[20];
        int c=0;
        for(int k=1;k<=18;k++)
        {
            long long m=p+1;
            if(m>n)break;
            if(n%m==0)res[c++]=n/m;
            p*=10;
        }
        if(c==0)
        {
            printf("0
");
            continue;
        }
        printf("%d
",c);
        for(int i=c-1;i>=0;i--)
        printf("%lld ",res[i]);
        printf("
");
    }
    return 0;
}
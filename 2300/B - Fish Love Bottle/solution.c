#include<stdio.h>
int main(){
    int t;
    scanf("%d",&t);
    while(t--){
        long long n,m,a,b,c,d;
        scanf("%lld%lld%lld%lld%lld%lld", &n,&m,&a,&c,&b,&d);
        if(n>a&& (b>a || (b==a&&n-a>m) ))
        {
            printf("Fish
");
        }else{
            printf("Cat
");
        }
    }
    return 0;
}
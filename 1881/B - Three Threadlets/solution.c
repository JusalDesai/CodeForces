#include<stdio.h>
int main(){
    int t;
    scanf("%d",&t);
    while(t--){
        long long a,b,c;
        scanf("%lld%lld%lld",&a,&b,&c);
        long long m=a;
        if(b<m)m=b;
        if(c<m)m=c;
        if(a%m||b%m||c%m){
            printf("NO
");
            continue;
        }
        long long cuts=a/m-1+b/m-1+c/m-1;
        if(cuts<=3)
        printf("YES
");
        else
        printf("NO
");
    }
    return 0;
}
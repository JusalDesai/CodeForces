#include<stdio.h>
int main(){
    int n,i;
    long long a,sum=0;
    int neg=0,zero=0;
    scanf("%d",&n);
    for(i=0;i<n;i++){
        scanf("%lld",&a);
        if(a>0){
            sum+=a-1;
        }
        else if(a<0){
            sum+=-a-1;
            neg++;
        }
        else{
            sum+=1;
            zero++;
        }
    }
    if(neg%2==1 && zero==0){
        sum+=2;
    }
    printf("%lld
",sum);
    return 0;
}
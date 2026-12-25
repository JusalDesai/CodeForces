#include<stdio.h>
int main(){
    int t;
    scanf("%d",&t);
    while(t--)
    {
        int a,d,l,r,k;
        scanf("%d %d %d %d %d", &a,&d, &l,&r, &k);
        for(int i=1;i<=k;i++)
        {
            if(a>=l&&a<=r){
                a=r+1;
            }
            if(i<k){
                a+=d;
            }
        }
        printf("%d
",a);
    }
    return 0;
}
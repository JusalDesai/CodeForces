#include<stdio.h>
int main(){
    int t,n,m,k,i;
    scanf("%d",&t);
    while(t--){
        scanf("%d %d %d",&n,&m,&k);
        for(i=n;i>m;i--)
        {
            printf("%d ",i);
        }
        for(i=1;i<=m;i++){
            printf("%d ",i);
        }
        printf("
");
    }
    return 0;
}
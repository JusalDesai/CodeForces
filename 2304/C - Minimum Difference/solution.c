#include <stdio.h>
 
int main(){
    int t;
    scanf("%d",&t);
    while(t--){
        int n,sum,i;
        int arr[95];
        scanf("%d %d",&n,&sum);
        if(sum<n*(n+1)/2){
            printf("-1
");
            continue;
        }
        int rest=sum-n*(n-1)/2;
        int q=rest/n;
        int r=rest%n;
        for(i=0;i<n;i++){
            arr[i]=q+i;
            if(i>=n-r){
                arr[i]++;
            }
        }
        for(i=0;i<n;i++){
            printf("%d ",arr[i]);
        }
        printf("
");
    }
    return 0;
}
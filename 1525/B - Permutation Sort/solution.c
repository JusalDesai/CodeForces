#include<stdio.h>
int main(){
    int t;
    scanf("%d",&t);
    while(t--){
        int n,a[55];
        scanf("%d",&n);
        for(int i=0; i<n;i++)
        scanf("%d",&a[i]);
        int sorted=1;
        for(int i=0; i<n;i++)
            if(a[i]!=i+1)
            sorted=0;
        if(sorted)
        {
            printf("0
");
        }else if(a[0]==1||a[n-1]==n)
        {
            printf("1
");
        }else if(a[0]==n&&a[n-1]==1)
        {
            printf("3
");
        }else
        {
            printf("2
");
        }
    }
    return 0;
}
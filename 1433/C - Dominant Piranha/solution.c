#include<stdio.h>
#include<stdlib.h>
int main()
{
    int t;
    scanf("%d",&t);
    while(t--)
    {
        int n;
        scanf("%d",&n);
        int*a=malloc(n*sizeof(int));
        int mx=0;
        for(int i=0;i<n;i++){
            scanf("%d",&a[i]);
            if(a[i]>mx)mx=a[i];
        }
        int ans=-1;
        for(int i=0;i<n;i++){
            if(a[i]!=mx)continue;
            if((i>0&&a[i-1]<mx)||(i+1<n&&a[i+1]<mx))
            {
                ans=i+1;
                break;
            }
        }
        printf("%d
",ans);
        free(a);
    }
    return 0;
}
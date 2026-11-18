#include<stdio.h>
int main(){
    int t;
    scanf("%d",&t);
    while(t--)
    {
        int n;
        scanf("%d",&n);
        int a[55];
        int odd=0;
        for(int i=0;i<n;i++)
        {
            scanf("%d",&a[i]);
            if(a[i]%2==1){
                odd++;
            }
        }
        if(odd%2==0)
        {
            printf("YES
");
            continue;
        }
        int ok=0;
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++)
            {
                int d=a[i]-a[j];
                if(d<0){
                    d=-d;
                }
                if(d==1){
                    ok=1;
                }
            }
        }
        if(ok)
        {
            printf("YES
");
        }
        else{
            printf("NO
");
        }
    }
    return 0;
}
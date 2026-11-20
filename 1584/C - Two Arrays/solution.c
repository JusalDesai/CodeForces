#include<stdio.h>
#include<stdlib.h>
int cmp(const void *x,const void *y)
{
    return *(const int*)x-*(const int*)y;
}
int main(void)
{
    int t;
    scanf("%d",&t);
    while(t--)
    {
        int n;
        scanf("%d",&n);
        int a[100],b[100];
        for(int i=0;i<n;i++)
        scanf("%d",&a[i]);
        for(int i=0;i<n;i++)
        scanf("%d",&b[i]);
        qsort(a,n,sizeof(int),cmp);
        qsort(b,n,sizeof(int),cmp);
        int ok=1;
        for(int i=0;i<n;i++)
        {
            int d=b[i]-a[i];
            if(d!=0&&d!=1)
            {
                ok=0;
                break;
            }
        }
        puts(ok?"YES":"NO");
    }
    return 0;
}
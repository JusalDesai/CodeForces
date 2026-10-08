#include<stdio.h>
int main()
{
    int t;
    scanf("%d",&t);
    while(t--)
    {
        int n;
        scanf("%d",&n);
        int a[505];
        for(int i=0;i<n;i++)
        scanf("%d",&a[i]);
        int d=2000000000;
        int unsorted=0;
        for(int i=0;i+1<n;i++)
        {
            int g=a[i+1]-a[i];
            if(g<0)
            unsorted=1;
            if(g<d)
            d=g;
        }
        if(unsorted)
        printf("0
");
        else 
        printf("%d
",d/2+1);
    }
    return 0;
}
#include<stdio.h>
int b[200005];
int main()
{
    int t;
    scanf("%d",&t);
    while(t--)
    {
        int n;
        scanf("%d",&n);
        for(int i=0;i<n;i++)
        scanf("%d",&b[i]);
        int m=n;
        for(int i=1;i<n;i++)
        if(b[i]<b[i-1])
        m++;
        
        printf("%d
",m);
        printf("%d",b[0]);
        
        for(int i=1;i<n;i++)
        {
            if(b[i]<b[i-1])
            printf(" %d",b[i]);
            printf(" %d",b[i]);
        }
        printf("
");
    }
    return 0;
}
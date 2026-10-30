#include<stdio.h>
int main()
{
    int n,i,j,t,s=0,m=0,c=0;
    int a[100];
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
        s+=a[i];
    }
    for(i=0;i<n;i++)
    {
        for(j=i+1;j<n;j++)
        {
            if(a[j]>a[i])
            {
                t=a[i];
                a[i]=a[j];
                a[j]=t;
            }
        }
    }
    for(i=0;i<n;i++)
    {
        m+=a[i];
        c++;
        if(m*2>s)
        break;
    }
    printf("%d
",c);
    return 0;
}
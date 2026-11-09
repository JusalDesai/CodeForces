#include<stdio.h>
#include<stdlib.h>
int cmp(const void *x,const void *y)
{
    int a=*(const int*)x;
    int b=*(const int*)y;
    return (a>b)-(a<b);
}
int main()
{
    int n,l,i;
    int a[1000];
    double d,g;
    scanf("%d %d",&n,&l);
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    qsort(a,n,sizeof(int),cmp);
    d=a[0];
    if((double)(l-a[n-1])>d)
    {
        d=l-a[n-1];
    }
    for(i=1;i<n;i++)
    {
        g=(a[i]-a[i-1])/2.0;
        if(g>d)
        {
            d=g;
        }
    }
    printf("%.10f
",d);
    return 0;
}
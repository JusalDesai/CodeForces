#include<stdio.h>
#include<stdlib.h>
int cmp(const void*a,const void*b)
{
    return*(const int*)a-*(const int*)b;
}
int main()
{
    int n,m,f[50],best=1000000;
    scanf("%d %d",&n,&m);
    for(int i=0;i<m;i++)
    {
        scanf("%d",&f[i]);
    }
    qsort(f,m,sizeof(int),cmp);
    for(int i=0;i+n-1<m;i++)
    {
        if(f[i+n-1]-f[i]<best)
        {
            best=f[i+n-1]-f[i];
        }
    }
    printf("%d
",best);
    return 0;
}
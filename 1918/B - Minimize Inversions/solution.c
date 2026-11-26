#include<stdio.h>
#include<stdlib.h>
typedef struct
{
    int x;
    int y;
}P;
int cmp(const void*p,const void*q)
{
    const P*u=(const P*)p;
    const P*v=(const P*)q;
    int s1=u->x+u->y;
    int s2=v->x+v->y;
    if(s1<s2)
    return -1;
    if(s1>s2)
    return 1;
    return 0;
}
int main(){
    int t;
    scanf("%d",&t);
    while(t--)
    {
        int n;
        scanf("%d",&n);
        P*arr=(P*)malloc(sizeof(P)*n);
        for(int i=0;i<n;i++)
        scanf("%d",&arr[i].x);
        for(int i=0;i<n;i++)
        scanf("%d",&arr[i].y);
        qsort(arr,n,sizeof(P),cmp);
        for(int i=0;i<n;i++)
        printf("%d ",arr[i].x);
        printf("
");
        for(int i=0;i<n;i++)
        printf("%d ",arr[i].y);
        printf("
");
        free(arr);
    }
    return 0;
}
#include <stdio.h>
#include <stdlib.h>
typedef struct{
    long long a,b;
}
Person;
Person p[200005];
long long b[200005],temp[200005];
int cmp(const void*x,const void*y)
{
    Person*u=(Person*)x;
    Person*v=(Person*)y;
    if(u->a < v->a)
    return -1;
    if(u->a > v->a)
    return 1;
    return 0;
}
long long mergeSort(int l,int r)
{
    if(l>=r)
    return 0;
    int mid= (l+r) / 2;
    long long ans=0;
    ans+=mergeSort(l, mid);
    ans+=mergeSort(mid+1, r);
    int i=l, j=mid+1, k=l;
    while(i<=mid&&j<=r)
    {
        if(b[i]>b[j])
        {
            ans+= mid-i+1;
            temp[k++]=b[j++];
        }
        else{
            temp[k++]=b[i++];
        }
    }
    while(i<=mid)
    temp[k++]=b[i++];
    while(j<=r)
    temp[k++]=b[j++];
    for(int i=l;i<=r;i++)
    b[i]=temp[i];
    return ans;
}
int main()
{
    int t;
    scanf("%d",&t);
    while(t--)
    {
        int n;
        scanf("%d",&n);
        for(int i=0; i<n; i++)
        {
            scanf("%lld %lld", &p[i].a, &p[i].b);
        }
        qsort(p,n,sizeof(Person), cmp);
        for(int i=0; i<n; i++)
        {
            b[i]=p[i].b;
        }
        long long ans = mergeSort(0,n-1);
        printf("%lld
", ans);
    }
    return 0;
}
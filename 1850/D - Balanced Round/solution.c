#include<stdio.h>
#include<stdlib.h>
int cmp(const void*a,const void*b){
    int x=*(const int*)a,y=*(const int*)b;
    return (x>y)-(x<y);
}
int main(){
    int t;
    scanf("%d",&t);
    while(t--)
    {
        int n,k;
        scanf("%d %d",&n,&k);
        int*a=(int*)malloc(n*sizeof(int));
        for(int i=0;i<n;i++)
        scanf("%d",&a[i]);
        qsort(a,n,sizeof(int),cmp);
        int best=1,cur=1;
        for(int i=1;i<n;i++)
        {
            if(a[i]-a[i-1]<=k)
            cur++;
            else 
            cur=1;
            if(cur>best)
            best=cur;
        }
        printf("%d
",n-best);
        free(a);
    }
    return 0;
}
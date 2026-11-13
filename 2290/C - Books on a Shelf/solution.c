#include<stdio.h>
#include<stdlib.h>
#include<time.h>
 
int h[200005],l[200005],m[200005],r[200005];
 
int cmp(const void*a,const void*b){
    int x=*(const int*)a,y=*(const int*)b;
    return(x>y)-(x<y);
}
 
void solve(){
    int n;
    scanf("%d",&n);
    for(int i=0;i<n;i++)scanf("%d",&h[i]);
    for(int i=n-1;i>0;i--){
        int j=(((unsigned int)rand()<<15)|(unsigned int)rand())%(i+1);
        int tmp=h[i];
        h[i]=h[j];
        h[j]=tmp;
    }
    qsort(h,n,sizeof(int),cmp);
    int lc=0,mc=0,rc=0,lastl=0,lastr=0;
    for(int i=0;i<n;i++){
        if(h[i]>lastl){
            l[lc++]=h[i];
            lastl=h[i];
        }else if(h[i]>lastr){
            r[rc++]=h[i];
            lastr=h[i];
        }else{
            m[mc++]=h[i];
        }
    }
    printf("%d
",lc+rc);
    for(int i=0;i<lc;i++)printf("%d ",l[i]);
    for(int i=0;i<mc;i++)printf("%d ",m[i]);
    for(int i=rc-1;i>=0;i--)printf("%d ",r[i]);
    printf("
");
}
int main()
{
    srand((unsigned int)time(NULL));
    int t;
    scanf("%d",&t);
    while(t--)solve();
    return 0;
}
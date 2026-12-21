#include<stdio.h>
#include<stdlib.h>
int main()
{
    int n,m,i,x,y,e,v,u,top,cnt;
    int *a,*head,*nxt,*to,*deg,*stk,*par;
    signed char *run;
    scanf("%d%d",&n,&m);
    a=(int*)calloc(n+1,sizeof(int));
    head=(int*)malloc((n+1)*sizeof(int));
    nxt=(int*)calloc(2*n,sizeof(int));
    to=(int*)calloc(2*n,sizeof(int));
    deg=(int*)calloc(n+1,sizeof(int));
    stk=(int*)calloc(n+1,sizeof(int));
    par=(int*)calloc(n+1,sizeof(int));
    run=(signed char*)calloc(n+1,sizeof(signed char));
 
    for(i=1;i<=n;i++)
    {
        scanf("%d",&a[i]);
        head[i]=-1;
    }
    e=0;
    for(i=0;i<n-1;i++)
    {
        scanf("%d%d",&x,&y);
        to[e]=y;
        nxt[e]=head[x];
        head[x]=e++;
        to[e]=x;
        nxt[e]=head[y];
        head[y]=e++;
        deg[x]++;
        deg[y]++;
    }
 
    cnt=0;
    top=0;
    run[1]=a[1];
    par[1]=0;
    stk[top++]=1;
 
    while(top>0)
    {
        v=stk[--top];
        if(run[v]>m)
        {
            continue;
        }
        if(v!=1&&deg[v]==1)
        {
            cnt++;
            continue;
        }
        for(e=head[v];e!=-1;e=nxt[e])
        {
            u=to[e];
            if(u==par[v])
            {
                continue;
            }
            par[u]=v;
            run[u]=a[u]?run[v]+1:0;
            stk[top++]=u;
        }
    }
    printf("%d
",cnt);
    return 0;
}
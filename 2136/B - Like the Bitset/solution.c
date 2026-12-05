#include<stdio.h>
#include<string.h>
char s[200005];
int p[200005];
int main(){
    int t;
    scanf("%d",&t);
    while(t--){
        int n,k;
        scanf("%d%d",&n,&k);
        scanf("%s",s);
        int bad=0;
        int run=0;
        for(int i=0;i<n;i++)
        {
            if(s[i]=='1')
            {
                run++;
                if(run>=k)
                bad=1;
            }
            else run=0;
        }
        if(bad){
            printf("NO
");
            continue;
        }
        int lo=1,hi=n;
        for(int i=0;i<n;i++)
        {
            if(s[i]=='1')
            p[i]=lo++;
            else 
            p[i]=hi--;
        }
        printf("YES
");
        for(int i=0;i<n;i++)
        {
            printf("%d ",p[i]);
        }
        printf("
");
    }
    return 0;
}
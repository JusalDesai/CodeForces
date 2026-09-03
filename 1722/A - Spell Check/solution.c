#include<stdio.h>
#include<string.h>
int main()
{
    int t;
    scanf("%d",&t);
    while(t--) 
    {
        int n;
        char s[15];
        scanf("%d",&n);
        scanf("%s",s);
        int cnt[256]={0};
        
        for(int i=0;i<n;i++)
        cnt[(int)s[i]]++;
        int ok=1;
        if(n!=5)
        ok=0;
        if(cnt['T']!=1)
        ok=0;
        if(cnt['i']!=1)
        ok=0;
        if(cnt['m']!=1)
        ok=0;
        if(cnt['u']!=1)
        ok=0;
        if(cnt['r']!=1)
        ok=0;
        
        if(ok)
        printf("YES
");
        else
        printf("NO
");
    }
    return 0;
}
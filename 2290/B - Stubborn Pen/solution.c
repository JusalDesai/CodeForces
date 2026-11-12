#include<stdio.h>
int main()
{
    int t,n,i,k,cur;
    char s[205];
    scanf("%d",&t);
    while(t--)
    {
        scanf("%d %s",&n,s);
        cur=0;
        k=0;
        for(i=0;i<n;i++)
        {
            int need=(s[i]=='B');
            if(cur!=need){
                k++;
                cur=need;
            }
            cur=1-cur;
        }
        printf("%d
",k);
    }
    return 0;
}
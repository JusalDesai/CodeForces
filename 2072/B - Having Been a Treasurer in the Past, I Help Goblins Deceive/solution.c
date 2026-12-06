#include<stdio.h>
char s[200005];
int main(){
    int t;
    scanf("%d",&t);
    while(t--)
    {
        int n;
        scanf("%d %s",&n,s);
        long long a=0,b=0;
        for(int i=0;i<n;i++)
        {
            if(s[i]=='-'){
                a++;
            }else{
                b++;
            }
        }
        printf("%lld
",(a/2)*(a-a/2)*b);
    }
    return 0;
}
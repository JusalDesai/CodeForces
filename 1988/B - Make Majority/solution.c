#include<stdio.h>
char s[200005];
int main(){
    int t;
    scanf("%d",&t);
    while(t--){
        int n,ones=0,runs=0;
        scanf("%d %s",&n,s);
        for(int i=0;i<n;i++)
        {
            if(s[i]=='1')
            ones++;
            else if(i==0||s[i-1]=='1')
            runs++;
        }
        puts(ones>runs?"YES":"NO");
    }
    return 0;
}
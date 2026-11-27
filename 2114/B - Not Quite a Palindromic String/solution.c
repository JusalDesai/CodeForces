#include<stdio.h>
int main(){
    int t;
    scanf("%d",&t);
    while(t--){
        int n,k;
        static char s[200005];
        scanf("%d%d",&n,&k);
        scanf("%s",s);
        int c0=0,c1=0;
        for(int i=0; i<n; i++){
            if(s[i]=='0')
            c0++;
            else
            c1++;
        }
        int m=n/2-k;
        int mn=c0<c1?c0:c1;
        int ok=(m>=0 && m<=mn && (m%2)==(c0%2));
        puts(ok?"YES":"NO");
    }
    return 0;
}
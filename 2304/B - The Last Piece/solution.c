#include<stdio.h>
#include<string.h>
#include<inttypes.h>
int main(){
    int t;
    scanf("%d",&t);
    while(t--){
        char s[55];
        scanf("%s",s);
        int n=strlen(s);
        if(s[n-1]=='L')
        {
            printf("-1
");
            continue;
        }
        int64_t x=1;
        int i;
        for(i=n-1;i>=0;i--){
            if(s[i]=='S'){
                x=2*x+1;
            }else{
                x=x+1;
            }
        }
        printf("%" PRId64 "
",x);
    }
    return 0;
}
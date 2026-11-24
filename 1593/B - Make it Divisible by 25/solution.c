#include<stdio.h>
#include<string.h>
int main(){
    int t;
    scanf("%d",&t);
    while(t--){
        char s[32];
        scanf("%s",s);
        int len=strlen(s);
        int best=len;
        const char *e[4]={"00","25","50","75"};
        for(int k=0;k<4;k++)
        {
            char a=e[k][0],b=e[k][1];
            int j=len-1;
            while(j>=0&&s[j]!=b)
            j--;
            if(j<0)
            continue;
            int i=j-1;
            while(i>=0&&s[i]!=a)i--;
            if(i<0)
            continue;
            int cost=(len-1-j)+(j-i-1);
            if(cost<best)
            best=cost;
        }
        printf("%d
",best);
    }
    return 0;
}
#include<stdio.h>
int main(){
    int n,i,j,best=0,bi=0;
    char s[105];
    scanf("%d %s",&n,s);
    for(i=0; i<n-1; i++)
    {
        int c=0;
        for(j=0; j<n-1;j++)
        {
            if(s[j]==s[i]&&s[j+1]==s[i+1])
            {
                c++;
            }
        }
        if(c>best){
            best=c;
            bi=i;
        }
    }
    printf("%c%c",s[bi],s[bi+1]);
    return 0;
}
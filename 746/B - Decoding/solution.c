#include<stdio.h>
#include<string.h>
char s[2005];
char r[2005];
int main(){
    int n;
    scanf("%d",&n);
    scanf("%s",s);
    int m=0;
    for(int i=n-1;i>=0;i--)
    {
        int pos=m/2;
        for(int j=m;j>pos;j--)
        {
            r[j]=r[j-1];
        }
        r[pos]=s[i];
        m++;
    }
    r[m]='\0';
    printf("%s
",r);
    return 0;
}
#include<stdio.h>
#include<string.h>
char s[200005],t[200005];
int main()
{
    scanf("%s",s);
    scanf("%s",t);
    int n=strlen(s),m=strlen(t);
    int i=n-1,j=m-1,k=0;
    while(i>=0 && j>=0 && s[i]==t[j])
    {
        i--;
        j--;
        k++;
    }
    printf("%d
",n+m-2*k);
    return 0;
}
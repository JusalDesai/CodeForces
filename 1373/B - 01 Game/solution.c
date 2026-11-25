#include<stdio.h>
#include<string.h>
int main(){
    int t,i,j;
    char s[105];
    scanf("%d",&t);
    for(i=0;i<t;i++)
    {
        int a=0,b=0,m;
        scanf("%s",s);
        for(j=0; j<strlen(s);j++)
        {
            if(s[j]=='0')
            {
                a++;
            }
            else{
                b++;
            }
        }
        m=a<b?a:b;
        if(m%2==1){
            printf("DA
");
        }
        else{
            printf("NET
");
        }
    }
    return 0;
}
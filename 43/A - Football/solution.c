#include<stdio.h>
#include<string.h>
int main()
{
    int n,c1=0,c2=0;
    char t1[11],t2[11],cur[11];
    scanf("%d",&n);
    for(int i=0;i<n;i++)
    {
        scanf("%s",cur);
        if(i==0)
        {
            strcpy(t1,cur);
            c1++;
        }
        else if(strcmp(t1,cur)==0)
        {
            c1++;
        }
        else
        {
            strcpy(t2,cur);
            c2++;
        }
    }
    if(c1>c2)
    {
        printf("%s
",t1);
    }
    else
    {
        printf("%s
",t2);
    }
    return 0;
}
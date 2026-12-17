#include<stdio.h>
#include<string.h>
char str[200005];
int main()
{
    int tests;
    scanf("%d",&tests);
    while(tests--)
    {
        scanf("%s",str);
        int len=strlen(str);
        int zeros=0;
        int ones=0;
        for(int i=0;i<len;i++)
        {
            if(str[i]=='0')
                zeros++;
            else
                ones++;
        }
        int pos;
        for(pos=0;pos<len;pos++)
        {
            if(str[pos]=='0')
            {
                if(ones>0)
                    ones--;
                else
                    break;
            }
            else
            {
                if(zeros>0)
                    zeros--;
                else
                    break;
            }
        }
        printf("%d
",len-pos);
    }
    return 0;
}
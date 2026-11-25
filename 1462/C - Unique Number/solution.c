#include<stdio.h>
int main(void)
{
    int t;
    scanf("%d",&t);
    while(t--)
    {
        int x;
        scanf("%d",&x);
        if(x>45){
            printf("-1
");
            continue;
        }
        int d[10];
        int k=0;
        for(int i=9; i>=1;i--)
        {
            if(x>=i)
            {
                d[k++]=i;
                x-=i;
            }
        }
        for(int i=k-1; i>=0; i--)
        printf("%d",d[i]);
        printf("
");
    }
    return 0;
}
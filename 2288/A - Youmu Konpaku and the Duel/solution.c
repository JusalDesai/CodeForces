#include<stdio.h>
int main()
{
    int t;
    scanf("%d",&t);
    while(t--)
    {
        int x,k,best;
        scanf("%d",&x);
        best=x;
        for(k=0; k<=200; k++)
        {
            int h=x, p=k+1, moves=k;
            while(h>0 && moves<best)
            {
                h=h-p;
                moves = moves+1;
                if(p>1)
                p=p-1;
            }
            if(h<=0 && moves<best)
            best=moves;
        }
        printf("%d
",best);
    }
    return 0;
}
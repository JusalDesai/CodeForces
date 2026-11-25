#include<stdio.h>
int main(){
    int t,i,j,k;
    char c;
    int r;
    int full;
    scanf("%d",&t);
    for(i=0; i<t; i++)
    {
        r=0;
        for(j=0; j<8; j++)
        {
            full=1;
            for(k=0; k<8; k++)
            {
                scanf(" %c",&c);
                if(c!='R')
                {
                    full=0;
                }
            }
            if(full)
            {
                r=1;
            }
        }
        if(r){
            printf("R
");
        }
        else{
            printf("B
");
        }
    }
    return 0;
}
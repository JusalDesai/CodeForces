#include<stdio.h>
int main(){
    int t;
    scanf("%d",&t);
    while(t--)
    {
        int x,n,m;
        scanf("%d %d %d", &x, &n, &m);
        while(n>0 && x>20)
        {
            x=x/2+10;
            n--;
        }
        if(x<=10*m)
        printf("YES
");
        else
        printf("NO
");
    }
    return 0;
}
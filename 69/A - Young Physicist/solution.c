#include<stdio.h>
int main()
{
    int n,x,y,z,a=0,b=0,c=0;
    scanf("%d",&n);
    while(n--){
        scanf("%d%d%d",&x,&y,&z);
        a+=x;
        b+=y;
        c+=z;
    }
    puts(a==0&&b==0&&c==0?"YES":"NO");
    return 0;
}
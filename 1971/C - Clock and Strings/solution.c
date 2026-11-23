#include<stdio.h>
int main()
{
    int t;
    scanf("%d",&t);
    while(t--)
    {
        int a,b,c,d;
        scanf("%d %d %d %d",&a,&b,&c,&d);
        int lo=a<b ? a : b;
        int hi=a<b ? b : a;
        int in1=(c>lo && c<hi);
        int in2=(d>lo && d<hi);
        puts(in1!=in2 ? "YES" : "NO");
    }
    return 0;
}
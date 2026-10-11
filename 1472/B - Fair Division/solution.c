#include<stdio.h>
int main()
{
int t;
scanf("%d",&t);
while(t--)
{
int n,i,a,c1=0,c2=0;
scanf("%d",&n);
for(i=0;i<n;i++)
{
scanf("%d",&a);
if(a==1)
c1++;
else c2++;
}
if(c1%2==1)
puts("NO");
else if(c2%2==1&&c1==0)
puts("NO");
else 
puts("YES");
}
return 0;
}
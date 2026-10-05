#include<stdio.h>
int main()
{
    int t;
    scanf("%d", &t);
    while (t--)
    {
        int n;
        scanf("%d", &n);
        int a[100];
        for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);
        int v1 = a[0],c1=0;
        int v2 = -1, c2 = 0;
        int ok = 1;
        for(int i=0;i<n;i++) 
        {
            if(a[i] ==v1) 
            {
                c1++;
            }
            else if(v2 == -1 || a[i] == v2) 
            {
                v2 = a[i];
                c2++;
            }
            else 
            {
                ok = 0;
                break;
            }
        }
        if(ok && v2 != -1) 
        {
            int d = c1-c2;
            if(d<0) 
            d=-d;
            if(d>1) 
            ok=0;
        }
        puts(ok ? "Yes" : "No");
    }
    return 0;
}
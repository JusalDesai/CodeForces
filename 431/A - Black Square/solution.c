#include <stdio.h>
int main()
{
    int a[5];
    scanf("%d %d %d %d",&a[1],&a[2],&a[3],&a[4]);
    char s[100005];
    scanf("%s",s);
    long long total=0;
    for(int i=0;s[i];i++){
        total += a[s[i]-'0'];
    }
    printf("%lld
",total);
    return 0;
}
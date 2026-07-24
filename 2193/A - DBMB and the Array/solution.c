#include <stdio.h>
int main(void) {
    int t;
    scanf("%d", &t);
    while (t--) {
        int n, s, x;
        scanf("%d %d %d", &n, &s, &x);
        long long sum = 0;
        for (int i=0;i<n ; i++) {
            int a;
            scanf("%d", &a);
            sum += a;
        }
        long long diff = s - sum;
        if (diff >= 0 && diff % x == 0)
            printf("YES
");
        else
            printf("NO
");
    }
    return 0;
}
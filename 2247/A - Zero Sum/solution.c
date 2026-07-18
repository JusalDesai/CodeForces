#include <stdio.h>
int main(void) {
    int a;
    scanf("%d", &a);
    while (a--) {
        int n;
        scanf("%d", &n);
        long long sum = 0;
        for (int i=0; i<n; i++) {
            int x;
            scanf("%d", &x);
            sum+=x;
        }
        if (n%2 != 0) {
            printf("NO
");
        } else {
            long long m = sum%4;
            if (m < 0) m+=4;
            printf(m==0 ? "YES
" : "NO
");
        }
    }
    return 0;
}
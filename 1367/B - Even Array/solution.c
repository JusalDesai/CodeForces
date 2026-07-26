#include <stdio.h>
int main(void) {
    int t;
    scanf("%d", &t);
    while (t--) {
        int n;
        scanf("%d", &n);
        int cnt1 = 0, cnt2 = 0;
        for (int i = 0; i < n; i++) {
            int a;
            scanf("%d", &a);
            if (i % 2 == 0 && a % 2 != 0)
            cnt1++;
            else if (i % 2 != 0 && a % 2 == 0)
            cnt2++;
        }
        if (cnt1 != cnt2) 
        printf("-1
");
        else printf("%d
", cnt1);
    }
    return 0;
}
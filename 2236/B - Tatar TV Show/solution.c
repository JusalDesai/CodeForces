#include <stdio.h>
#include <stdlib.h>
void solve() {
    int n, k;
    scanf("%d %d", &n, &k);
    char *s = (char *)malloc((n + 2) * sizeof(char));
    scanf("%s", s);
    int *onescount = (int *)calloc(k, sizeof(int));
 
    for (int i = 0; i < n; i++) {
        if (s[i] == '1') {
            int remainder = i % k;
            onescount[remainder]++;
        }
    }
 
    int possible = 1;
    for (int r = 0; r < k; r++) {
        if (onescount[r] % 2 != 0) {
            possible = 0;
            break;
        }
    }
 
    if (possible) {
        printf("YES
");
    } else {
        printf("NO
");
    }
 
    free(s);
    free(onescount);
}
 
int main() {
    int t;
    scanf("%d", &t);
 
    while (t--) {
        solve();
    }
 
    return 0;
}
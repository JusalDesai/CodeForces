#include <stdio.h>
int main() {
    int t;
    scanf("%d", &t);
    while (t--) {
        int hh, mm;
        scanf("%d:%d", &hh, &mm);
        char period = (hh < 12) ? 'A' : 'P';
        int h12 = hh % 12;
        if (h12 == 0) h12 = 12;
        printf("%02d:%02d %cM
", h12, mm, period);
    }
    return 0;
}
#include <stdio.h>
int gcd(int a, int b) { return b == 0 ? a : gcd(b, a % b); }
int main() {
    int y, w;
    scanf("%d %d", &y, &w);
    int m = y > w ? y : w;
    int num = 6 - m + 1;
    int den = 6;
    int g = gcd(num, den);
    if (g == 0) g = 1;
    printf("%d/%d
", num / g, den / g);
    return 0;
}
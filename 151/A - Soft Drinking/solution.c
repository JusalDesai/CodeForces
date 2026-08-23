#include <stdio.h>
int main() {
    int n, k, l, c, d, p, nl, np;
    scanf("%d %d %d %d %d %d %d %d", &n, &k, &l, &c, &d, &p, &nl, &np);
    
    int drinkToasts = (k * l) / nl;
    int limeToasts = c * d;
    int saltToasts = p / np;
    
    int minToasts = drinkToasts;
    if (limeToasts < minToasts)
    minToasts = limeToasts;
    if (saltToasts < minToasts)
    minToasts = saltToasts;
    
    printf("%d
", minToasts / n);
    
    return 0;
}
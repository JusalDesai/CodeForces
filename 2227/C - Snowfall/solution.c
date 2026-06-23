int findgroup(int num) {
    int even  = (num % 2 == 0);
    int three = (num % 3 == 0);
    if ( even &&  three) return 0;  // both
    if ( even && !three) return 1;  // even_only
    if (!even && !three) return 2;  // neither
    return 3;                        // three_only
}
 
int main() {
    int cases;
    if (scanf("%d", &cases) != 1) return 0;
    while (cases--) {
        int size;
        if (scanf("%d", &size) != 1) continue;
        int *items = malloc(size * sizeof(int));
        for (int i = 0; i < size; i++) {
            scanf("%d", &items[i]);
        }
 
        int printed = 0;
        for (int group = 0; group <= 3; group++) {
            for (int i = 0; i < size; i++) {
                if (findgroup(items[i]) == group) {
                    if (printed > 0) printf(" ");
                    printf("%d", items[i]);
                    printed++;
                }
            }
        }
        printf("
");
        free(items);
    }
    return 0;
}
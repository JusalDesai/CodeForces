#include <stdio.h>
int main() {
    int n, m;
    scanf("%d %d", &n, &m);
 
    char marks[100][101];
    for (int i = 0; i < n; i++)
        scanf("%s", marks[i]);
 
 
    int maxMark[100] = {0};
    for (int j = 0; j < m; j++)
        for (int i = 0; i < n; i++)
            if (marks[i][j] - '0' > maxMark[j])
                maxMark[j] = marks[i][j] - '0';
 
    int count = 0;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++)
            if (marks[i][j] - '0' == maxMark[j]) {
                count++;
                break;
            }
 
    printf("%d
", count);
    return 0;
}
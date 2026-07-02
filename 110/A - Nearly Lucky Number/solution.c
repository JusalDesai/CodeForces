#include <stdio.h>
int main(void) {
    long long n;
    scanf("%lld", &n);
    int luckyDigitCount = 0;
    long long temp = n;
    while (temp > 0) {
        int lastDigit = temp % 10;
        if (lastDigit == 4 || lastDigit == 7) {
            luckyDigitCount++;
        }
        temp = temp / 10;
    }
    int isCountLucky = 1;
    if (luckyDigitCount == 0) {
        isCountLucky = 0;
    } else {
        int countCopy = luckyDigitCount;
        while (countCopy > 0) {
            int digit = countCopy % 10;
            if (digit != 4 && digit != 7) {
                isCountLucky = 0;
                break;
            }
            countCopy = countCopy / 10;
        }
    }
    if (isCountLucky) {
        printf("YES
");
    } else {
        printf("NO
");
    }
    return 0;
}
#include<stdio.h>
#include<string.h>
int main() 
{
    int testCount;
    scanf("%d", &testCount);
    char target[] = "codeforces";
    char inputWord[11];
    while(testCount--) 
    {
        scanf("%s", inputWord);
        int diffCount = 0;
        for (int index=0; index<10; index++)
        {
            if (inputWord[index] != target[index])
            {
                diffCount++;
            }
        }
        printf("%d
", diffCount);
    }
    return 0;
}
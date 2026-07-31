#include <stdio.h>
#include <string.h>
int main() {
    char s[300];
    scanf("%s", s);
    char nums[150];
    int count = 0;
    int len = strlen(s);
    for (int i = 0; i < len; i++)
    {
        if (s[i] != '+')
        {
            nums[count++] = s[i];
        }
    }
    for (int i = 0; i < count - 1; i++)
    {
        for (int j = 0; j < count-1-i; j++) 
        {
            if (nums[j] > nums[j+1])
            {
                char temp = nums[j];
                nums[j] = nums[j+1];
                nums[j+1] = temp;
            }
        }
    }
    for (int i = 0; i < count; i++) {
        if (i > 0) printf("+");
        printf("%c", nums[i]);
    }
    printf("
");
    return 0;
}
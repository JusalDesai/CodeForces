#include <stdio.h>
#include <stdbool.h>
int main() 
{
    int n;
    if (scanf("%d", &n) != 1) 
    return 0;
    int cards[1000];
    for (int i = 0; i < n; i++) 
    {
        if (scanf("%d", &cards[i]) != 1)
        return 0;
    }
    int sereja_score = 0;
    int dima_score = 0;
    int left = 0;
    int right = n - 1;
    bool sereja_turn = true;
    while (left <= right)
    {
        int chosen_card;
        if (cards[left] > cards[right])
        {
            chosen_card = cards[left];
            left++;
        } 
        else {
            chosen_card = cards[right];
            right--;
        }
        if (sereja_turn) 
        {
            sereja_score += chosen_card;
        } 
        else {
            dima_score += chosen_card;
        }
        sereja_turn = !sereja_turn;
    }
    printf("%d %d
", sereja_score, dima_score);
    return 0;
}
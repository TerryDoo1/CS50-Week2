#include <cs50.h>
#include <ctype.h>
#include <stdio.h>
#include <string.h>

int get_points(string word);
// each index alphabetically corresponds to the scrabble value of a letter
int scores[26] = {1, 3, 3, 2, 1, 4, 2, 4, 1, 8, 5, 1, 3, 1, 1, 3, 10, 1, 1, 1, 1, 4, 4, 8, 4, 10};

int main(void)
{
    string word1 = get_string("Player 1:");
    string word2 = get_string("Player 2:");
    int p1 = get_points(word1);
    int p2 = get_points(word2);

    // the player with the highest score wins
    if (p1 > p2)
    {
        printf("Player 1 wins\n");
    }
    else if (p1 < p2)
    {
        printf("Player 2 wins\n");
    }
    else
    {
        printf("Tie\n");
    }
}

int get_points(string word)
// returns the number of points this word scores in scrabble
{
    int sum = 0;
    for (int i = 0, n = strlen(word); i < n; i++)
    {
        if (('a' <= tolower(word[i])) && (tolower(word[i]) <= 'z'))
        {
            sum += scores[(tolower(word[i])) - 97];
        }
    }
    return sum;
}

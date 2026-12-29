#include <cs50.h>
#include <ctype.h>
#include <stdio.h>
#include <string.h>

int count_sent(string passage);
int count_words(string passage);
int count_lets(string passage);
bool in_list(char character, char list[]);

int main(void)
{
    // calculates the # of sentences, # of words, and # of letters from the user's input
    string passage = get_string("Text: ");
    int s = count_sent(passage);
    int w = count_words(passage);
    int l = count_lets(passage);

    // calculates the average number of sentences per 100 words
    float S = (((float) s / w) * 100);
    // calculates the average number of letters per 100 words
    float L = (((float) l / w) * 100);
    // calculates the grade level of a passage using the Coleman-Liau index
    float index = (0.0588 * L) - (0.296 * S) - 15.8;
    if (index >= 16)
    {
        printf("Grade 16+\n");
    }
    else if (index < 1)
    {
        printf("Before Grade 1\n");
    }
    else
    {
        printf("Grade %.0f\n", index);
    }
    return 0;
}

int count_sent(string passage)
// returns the number of sentences in a passage
{
    int sent_count = 0;
    // the end of a sentence is marked by either a '.', '?', or '!'
    char end[] = ".?!";
    for (int i = 0, n = strlen(passage); i < n; i++)
    {
        if (in_list(passage[i], end))
        {
            sent_count++;
        }
    }
    return sent_count;
}

int count_words(string passage)
// returns the number of words in a passage
{
    int words = 0;
    // if the first character is not a space then it must be a word
    if (passage[0] != ' ')
    {
        words++;
    }
    // words are recognised as a consecutive space, non-space character
    for (int i = 1, length = strlen(passage); i < length; i++)
    {
        if ((passage[i - 1] == ' ') && (passage[i] != ' '))
        {
            words++;
        }
    }
    return words;
}

bool in_list(char character, char list[])
// checks if a character is in a list
{
    for (int i = 0, c = strlen(list); i < c; i++)
    {
        if (character == list[i])
        {
            return true;
        }
    }
    return false;
}

int count_lets(string passage)
// counts the number of letters in a passage
{
    int num_letters = 0;
    for (int i = 0, c = strlen(passage); i < c; i++)
    {
        if (isalpha(passage[i]))
        {
            num_letters++;
        }
    }
    return num_letters;
}

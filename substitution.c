#include <cs50.h>
#include <ctype.h>
#include <stdio.h>
#include <string.h>

int main(int argc, string argv[])
{
    int const alphalength = 26;
    char letters[] = "abcdefghijklmnopqrstuvwxyz";
    // accepts only one command like argument
    if (argc != 2)
    {
        printf("Usage: %s Key\n", argv[0]);
        return 1;
    }
    // Key must be exactly 26 characters long
    else if (strlen(argv[1]) != alphalength)
    {
        printf("Key must contain 26 characters.\n");
        return 1;
    }
    // Key must contain only letters
    for (int i = 0; i < alphalength; i++)
    {
        if (!(isalpha(argv[1][i])))
        {
            printf("the key must contain only letters\n");
            return 1;
        }
    }
    for (int i = 0; i < alphalength; i++)
    {
        // converts each key character into its corresponding alphabet index
        // marks the letter as used in letters[] by assigning it ' '
        char letter = argv[1][i];
        letter = tolower(letter);
        letter = letter - 'a';
        letters[(int) letter] = ' ';
    }
    // key must contain each letter uniquely
    for (int i = 0; i < alphalength; i++)
    {
        // checks every index of letters is a space
        // any remaining characters indicate there must be at least one duplicate
        if (letters[i] != ' ')
        {
            printf("letters cannot be duplicate\n");
            return 1;
        }
    }
    string plaintext = get_string("plaintext: ");
    for (int i = 0, length = strlen(plaintext); i < length; i++)
    {
        // only letters are altered in a substitution cipher
        if (isalpha(plaintext[i]))
        {
            if (islower(plaintext[i]))
            {
                // assigns an index from 0 to 25 alphabetically
                plaintext[i] = plaintext[i] - 'a';
                // uses the number to retrive the corresponding character in the key and returns it
                // lowercase
                plaintext[i] = tolower(argv[1][(int) plaintext[i]]);
            }
            else
            {
                plaintext[i] = plaintext[i] - 'A';
                // returns the character uppercase
                plaintext[i] = toupper(argv[1][(int) plaintext[i]]);
            }
        }
    }
    printf("ciphertext: %s\n", plaintext);
    return 0;
}

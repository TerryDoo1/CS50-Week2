#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int list[] = {5, 7, 3, 59, 187, 4, 1};
    const int length = (sizeof(list)/sizeof(list[0]));
    for (int i = 0; i < length - 1; i++)
    {
        int swaps = 0;
        for (int j = 0; j < (length - 1 - i); j++)
        {
            if (list[j] > list[j + 1])
            {
                int temp = list[j];
                list[j] = list[j + 1];
                list[j + 1] = temp;
                swaps++;
            }
        }
        if (swaps == 0)
        {
            break;
        }
    }
    for (int i = 0; i < length; i++)
    {
        printf("%i\n", list[i]);
    }
}

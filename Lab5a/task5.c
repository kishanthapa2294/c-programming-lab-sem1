#include <stdio.h>

int main()
{
    int term = -10;
    int diff = 2;
    printf("First 15 terms of the series:\n");

    int count = 1;

    while (count <= 15)
    {
        printf("%d", term);

        if (count < 15)
        {
            printf(", ");
        }

        // Update the current term
        term -= diff;

        // From the 2nd iteration onward, double the difference
        if (count >= 2)
        {
            diff *= 2;
        }

        count++;
    }

    printf("\n");
    return 0;
}
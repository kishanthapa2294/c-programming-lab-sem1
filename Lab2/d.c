#include <stdio.h>

int main()
{
    int num, d1, d2, d3;

    // 1. Get a three-digit number from the user
    printf("Enter a three-digit number: ");
    scanf("%d", &num);

    // 2. Separate each digit using division (/) and modulus (%)
    d1 = num / 100;       // Gets the first (hundreds) digit
    d2 = (num / 10) % 10; // Gets the second (tens) digit
    d3 = num % 10;        // Gets the third (ones) digit

    // 3. Display each digit on a new line
    printf("%d\n", d1);
    printf("%d\n", d2);
    printf("%d\n", d3);

    return 0;
}
#include <stdio.h>
int main()
{
    char ch;

    printf("Enter any character: ");
    scanf("%c", &ch);
    if (ch >= 'a' && ch <= 'z')
    {
        ch = ch - 32;
        printf("The uppercase letter is: %c \n", ch);
    }
    else if (ch >= 'A' && ch <= 'Z')
    {
        ch = ch + 32;
        printf("The lowercase letter is: %c \n", ch);
    }
    else
    {
        printf("Invalid input Enter an alphabet \n");
    }
    return 0;
}
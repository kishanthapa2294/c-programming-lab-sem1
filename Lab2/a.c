#include <stdio.h>

int main() {
    char ch;

    printf("Enter a character: ");
    scanf(" %c", &ch);   // the space before %c skips leftover whitespace/newlines

    printf("You entered: %c\n", ch);
    return 0;
}
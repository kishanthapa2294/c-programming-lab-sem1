#include <stdio.h>
int main()
{
    int marks;
    printf("Enter your marks: ");
    scanf("%2d", &marks);
    //%2 reads a maximum of 2 digits from the input and ignores the rest of the input

    printf("recorded marks: %d", marks);

    return 0;
}
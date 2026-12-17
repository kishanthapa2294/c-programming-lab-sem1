#include <stdio.h>
int main()
{
    char line[1000];
    printf("Enter a text of line ");
    scanf("%[^\n]", line);
    printf("You entered: %s\n", line);
    return 0;
}
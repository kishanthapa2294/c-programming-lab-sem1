#include <stdio.h>
#include <conio.h>
int main()
{

    char c;
    printf("Enter the Lower case character");
    c = getchar();
    c -= 32;
    printf("\nhere is the Upper case of your letter=\t%c", c); // putchar(c);
    return 0;
}
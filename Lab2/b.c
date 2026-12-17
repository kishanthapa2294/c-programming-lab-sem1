#include <stdio.h>
#include <conio.h>
int main()
{
    char name[25]; // character array to store upto 25 characters
    int roll;
    char addr[25]; // char can hold only one character at a time, so array is required
    printf("Enter your name");
    gets(name); // to input a line of string like scanf(“%s”,name);
    printf("Enter your roll");
    scanf("%d", &roll);
    printf("Enter your address: ");
    gets(addr);
    printf("\n Your \t information: \n");
    printf("Name: ");
    puts(name);
    printf("\nRoll: ");
    printf("%d", roll);
    printf("\nAddress: ");
    puts(addr);
    return 0;
}
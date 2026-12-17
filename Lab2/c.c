#include <stdio.h>

int main()
{
    char name[50], city[30];
    int age;
    float height;

    printf("Enter your name: ");
    scanf(" %49[^\n]", name);

    printf("Enter your age: ");
    scanf("%d", &age);

    printf("Enter your height in cm: ");
    scanf("%f", &height);

    printf("Enter your city: ");
    scanf(" %29[^\n]", city);

    printf("\n--- Personal Information ---\n");
    printf("Name   : %s\n", name);
    printf("Age    : %d years\n", age);
    printf("Height : %.1f cm\n", height);
    printf("City   : %s\n", city);

    return 0;
}
#include <stdio.h>
int main()
{
    int fact, i, num;
    printf("Enter the number to find factorial: ");
    scanf("%d", &num);
    if (num < 0)
    {
        printf("Factorial of negative number is not possible");
    }
    else
    {
        fact = 1;
        for (i = 1; i <= num; i++)
        {
            fact = fact * i;
        }
        printf("Factorial of %d is %d", num, fact);
    }
    return 0;
}
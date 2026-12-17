#include <stdio.h>
#include <math.h>

int main()
{
    float a, b, c, s, area;

    printf("Enter the three sides of the triangle: ");
    scanf("%f %f %f", &a, &b, &c);

    if ((a + b > c) && (a + c > b) && (b + c > a))S
    {

        s = (a + b + c) / 2.0;

        area = sqrt(s * (s - a) * (s - b) * (s - c));

        printf("The area of the triangle is: %.2f\n", area);
    }
    else
    {
        printf("Invalid triangle! The sum of any two sides must be greater than the third side.\n");
    }

    return 0;
}
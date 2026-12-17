#include <stdio.h>
#include <math.h>

int main()
{
    float a, b, c, d, r1, r2;

    printf("Enter Value of a,b,c: ");
    scanf("%f%f%f", &a, &b, &c);

    d = b * b - 4 * a * c;

    if (d > 0)
    {
        r1 = (-b + sqrt(pow(b, 2) - 4 * a * c)) / (2 * a);
        r2 = (-b - sqrt(pow(b, 2) - 4 * a * c)) / (2 * a);
        printf("r1=%f, r2= %f", r1, r2);
    }
    else if (d == 0)
    {
        r1 = r2 = (-b + sqrt(pow(b, 2) - 4 * a * c)) / (2 * a);
        printf("r1=%f, r2= %f", r1, r2);
    }
    else
    {
        printf("Imaginary roots");
    }

    return 0;
}
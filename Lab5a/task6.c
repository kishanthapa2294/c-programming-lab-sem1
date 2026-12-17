#include <stdio.h>

int main(void)
{
    int i, n;
    float x, deg, term, sum;

    printf("Enter the angle in degrees: ");
    scanf("%f", &deg);
    printf("Enter the number of terms (n): ");
    scanf("%d", &n);

    // Convert degrees to radians (pi ≈ 3.14159)
    x = deg * (3.14159f / 180.0f);

    term = x; // First term of the series
    sum = x;  // Initialize sum with the first term

    for (i = 1; i < n; i++)
    {
        // Calculate next term from the previous term
        term = -term * x * x / ((2 * i) * (2 * i + 1));
        sum = sum + term;
    }
    printf("sin(%.2f) = %.4f\n", deg, sum);
    return 0;
}

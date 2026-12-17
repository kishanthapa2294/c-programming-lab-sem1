#include <stdio.h>

int main() {
    float p, t, r, si;

    printf("Enter P, T and R: ");
    scanf("%f %f %f", &p, &t, &r);

    si = (p * t * r) / 100;

    printf("Simple Interest = %.2f\n", si);
    printf("Total Amount    = %.2f\n", p + si);

    return 0;
}
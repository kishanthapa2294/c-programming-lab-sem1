#include <stdio.h>
int main()
{
    int i, num1, num2, hcf, lcm;
    printf("enter any two numbers: ");
    scanf("%d%d", &num1, &num2);

    int small = num1 < num2 ? num1 : num2;
    for (i = small; i >= 1; i--)
    {
        if (num1 % i == 0 && num2 % i == 0)
        {
            hcf = i;
            break;
        }
    }
    lcm = (num1 * num2) / hcf;
    printf("HCF: %d\nLCM: %d", hcf, lcm);
    return 0;
}
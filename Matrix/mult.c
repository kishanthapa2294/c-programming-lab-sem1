#include <stdio.h>
int main()
{
    int i, j, k, r1, r2, c1, c2, a[10][10], b[10][10], mul[10][10];
    printf("Enter rows and columns of first matrix:\n");
    scanf("%d%d", &r1, &c1);
    printf("Enter rows and columns of second matrix: \n");
    scanf("%d %d", &r2, &c2);

    if (r1 != c2)
    {
        printf("Multiplication not possible\n");
        return 0;
    }

    printf("Enter the first matrix\n");

    for (i = 0; i < r1; i++)
    {
        for (j = 0; j < c1; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }
    printf("Enter the second matrix\n");
    for (i = 0; i < r2; i++)
    {
        for (j = 0; j < c2; j++)
        {
            scanf("%d", &b[i][j]);
        }
    }
    printf("multiplication of two matix is \n");

    for (i = 0; i < r1; i++)
    {
        for (j = 0; j < c2; j++)
        {
            mul[i][j] = 0;
            for (k = 0; k < c1; k++)
            {
                mul[i][j] = mul[i][j] + a[i][k] * b[k][j];
            }
        }
    }
    for (i = 0; i < r1; i++)
    {

        for (j = 0; j < c2; j++)
        {
            printf("%d\t", mul[i][j]);
        }
        printf("\n");
    }

    return 0;
}
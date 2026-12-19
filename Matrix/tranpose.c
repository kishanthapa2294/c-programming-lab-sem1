#include <stdio.h>

int main()
{
    int m, n, i, j;
    int matrix[10][10], transpose[10][10];

    printf("Enter number of rows (m) and columns (n): ");
    scanf("%d%d", &m, &n);

    if (m <= 0 || n <= 0)
    {
        printf("Invalid size. Rows and columns must be between 1 and 10.\n");
        return 1;
    }

    printf("Enter the elements of the %d x %d matrix:\n", m, n);
    for (i = 0; i < m; i++)
    {
        for (j = 0; j < n; j++)
        {
            printf("Element [%d][%d]: ", i + 1, j + 1);
            scanf("%d", &matrix[i][j]);
        }
    }

    /* Compute transpose */
    for (i = 0; i < m; i++)
    {
        for (j = 0; j < n; j++)
        {
            transpose[j][i] = matrix[i][j];
        }
    }

    printf("\nOriginal matrix:\n");
    for (i = 0; i < m; i++)
    {
        for (j = 0; j < n; j++)
        {
            printf("%d\t", matrix[i][j]);
        }
        printf("\n");
    }

    printf("\nTranspose of the matrix (%d x %d):\n", n, m);
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < m; j++)
        {
            printf("%d\t", transpose[i][j]);
        }
        printf("\n");
    }

    return 0;
}
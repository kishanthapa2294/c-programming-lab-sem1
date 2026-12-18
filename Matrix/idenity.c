// check the idenity matrix or not
#include <stdio.h>
int main()
{
    int i, j, r, c, a[10][10];
    printf("Enter the row and column : \n");
    scanf("%d%d", &r, &c);

    if (r != c)
    {
        printf("It is not an square matrix");
        return 0;
    }
    printf("Enter the matrix:\n");
    for (i = 0; i < r; i++)
    {
        for (j = 0; j < c; j++)
        {

            scanf("%d", &a[i][j]);
        }
    }
    printf("Matrix is:\n");
    for (i = 0; i < r; i++)
    {

        for (j = 0; j < c; j++)
        {

            printf("%d ", a[i][j]);
        }
        printf("\n");
    }

    for (i = 0; i < r; i++)
    {
        for (j = 0; j < c; j++)
        {

            if ((i == j && a[i][j] != 1) || (i != j && a[i][j] != 0))
            {
                printf("It is not an identity matrix\n");
                return 0;
            }
        }
    }
    printf("It is  an identity matrix\n");

    return 0;
}
//  Or You can use flag also
// #include <stdio.h>
// int main()
// {
//     int i, j, r, c, a[10][10], flag = 1;
//     printf("Enter the row and column : \n");
//     scanf("%d%d", &r, &c);

//     if (r != c)
//     {
//         printf("It is not an square matrix");
//         return 0;
//     }
//     printf("Enter the matrix:\n");
//     for (i = 0; i < r; i++)
//     {
//         for (j = 0; j < c; j++)
//         {

//             scanf("%d", &a[i][j]);
//         }
//     }
//     printf("Matrix is:\n");
//     for (i = 0; i < r; i++)
//     {

//         for (j = 0; j < c; j++)
//         {

//             printf("%d ", a[i][j]);
//         }
//         printf("\n");
//     }

//     for (i = 0; i < r; i++)
//     {
//         for (j = 0; j < c; j++)
//         {

//             if ((i == j && a[i][j] != 1) || (i != j && a[i][j] != 0))
//             {
//                 flag = 0;
//             }
//         }
//     }

//     if (flag == 1)
//     {
//         printf("It is an identity matrix\n");
//     }

//     else
//     {
//         printf("It is  not an identity matrix\n");
//     }

//     return 0;
// }

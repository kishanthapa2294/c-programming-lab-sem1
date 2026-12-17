#include <stdio.h>
#include <conio.h>

void main()
{
    int m, i;
    int t1 = 1, t2 = 1, nextTerm;

    clrscr();
    printf("Enter the number of terms (m): ");
    scanf("%d", &m);

    printf("Fibonacci Series: ");

    for (i = 1; i <= m; i++)
    {
        printf("%d", t1);
        if (i < m)
        {
            printf(", ");
        }
        nextTerm = t1 + t2;
        t1 = t2;
        t2 = nextTerm;
    }

    getch();
}
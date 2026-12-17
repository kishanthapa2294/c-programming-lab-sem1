#include <stdio.h>
int main()
{
    int num, d1, d2, d3, d4, rev;
    printf("Enter any 4 numbers: ");
    scanf("%4d", &num);

    d1 = num % 10; // let a number 1234%10 means 123.4 (4) is seperate out.

    d2 = (num / 10) % 10; // then the number becomes only 123 which is divide bt 10 gives 12.3 and the remainder is 3 which is seperate out

    d3 = (num / 100) % 10; // then the remaining numbers is 12 which is divided by 100 gives 1.2 and 2 is the remainder which seperate out

    d4 = num / 1000; // and at last 1 is remaining

    rev = (d1 * 1000) + (d2 * 100) + (d3 * 10) + d4; // now we have 4 in d1*1000 =4000 + 3 in d2*100= 300, 2in d2*10=20 and at last 1 so the sum is 4321 which is reversed numbers

    printf("reversed number:%d\n", rev);
    return 0;
}
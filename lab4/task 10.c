#include <stdio.h>

int main() {
    int num, square;

    printf("Enter any number: ");
    scanf("%d", &num);

    if (num < 25) {
        if (num % 2 == 0) {
            printf("%d is an even number.\n", num);
        } else {
            printf("%d is an odd number.\n", num);
        }
    } 
   
    else {
        square = num * num;
        printf("The square of %d is %d.\n", num, square);
    }

    return 0;
}

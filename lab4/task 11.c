#include <stdio.h>

int main() {
    float marks;

    printf("Enter your percentage/marks (0 - 100): ");
    scanf("%f", &marks);

    if (marks < 0 || marks > 100) {
        printf("Invalid marks! Please enter a value between 0 and 100.\n");
    } 
    
    else if (marks >= 80 && marks <= 100) {
        printf("Result: Distinction\n");
    } 
    else if (marks >= 60 && marks < 80) {
        printf("Result: First Division\n");
    } 
    else if (marks >= 45 && marks < 60) {
        printf("Result: Second Division\n");
    } 
    else if (marks >= 32 && marks < 45) {
        printf("Result: Third Division\n");
    } 
    else {
        printf("Result: Fail\n");
    }

    return 0;
}

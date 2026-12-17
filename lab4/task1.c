#include<stdio.h>
int main()
{
    int x;
    printf("Enter any numbers: ");
    scanf("%d",&x);
    if(x>5)
    printf("%d is greater than 5 \n",x);
    
    if (x>10)
    printf("%d is greater than 10 \n",x);

    if(x<100)
    printf("%d is less than 100 \n",x);

    return 0;
}
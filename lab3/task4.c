#include <stdio.h>
int main()
{
   char text[1000];
   printf("Enter text: ");
   scanf("%[^\n]", text);

   printf("\n1. Entirely on one line:\n");
   printf("%s\n", text);

   printf("\n2.Only the first 8 characters: \n");
   printf("%.8s\n", text);

   printf("\n3. The first 8 characters preceded by the five blanks: \n");
   printf("%.8s     \n", text);

   printf("\n4. The first 8 characters followed by the five blanks: \n");
   printf("     %.8s\n", text);

   return 0;
}
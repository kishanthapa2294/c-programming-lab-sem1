#include <stdio.h>
#include <conio.h>
int main()
{
   int i;
   for (i = 100; i >= 10; i--)
   {
      if (i % 11 == 0)
      {
         if (i % 7 == 0)
            continue;
         else
            printf("%d\t", i);
      }
   }
   return 0;
}
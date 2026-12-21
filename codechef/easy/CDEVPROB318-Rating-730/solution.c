#include <stdio.h>

int main() {
    int marks;

   // Your code goes here
  scanf("%d",&marks);
   if (marks>=0&&marks<=100)
     {
         if (marks>=40)
         {
             if (marks>=75)
             {
                 printf("Passed with Distinction");
             }
             else 
             {
                  printf("Passed");
             }
         }
         else
         {
             printf("Failed");
         }
     }
   else 
     {
         printf("Invalid marks entered!\n");
     }

    return 0;
}

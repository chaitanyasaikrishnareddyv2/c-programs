#include <stdio.h>

int main() {
    int sum = 0;
    int m[3][3];
   // write your code here
   printf("Enter 9 elements: \n");
   for (int i = 0 ; i < 3 ; i++)
   {
       for (int j = 0 ; j < 3 ; j++)
       {
           scanf("%d",&m[i][j]);
           if (i == j)
           {
               sum+=m[i][j];
           }
       }
   }
   printf("Sum of diagonal elements: %d",sum);
    return 0;
}


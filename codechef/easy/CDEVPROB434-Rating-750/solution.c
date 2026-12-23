#include <stdio.h>

int main() {
      
   // write your code here
   int n;
   scanf("%d",&n);
   for (int i = n ; i>0 ; i--)
   {
       for (int j = 1 ; j <= 2 ; j++)
       {
           printf("Floor %d - Room %d\n",i,j);
       }
   }
    return 0;  
}


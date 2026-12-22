#include <stdio.h>

int main() {
    
    // Your code goes here
int limit,count = 0;
int n = 1;
scanf("%d",&limit);
while ( n<=limit)
   {
       if (n%3 == 0|| n%5 == 0)
       {
      count++; 
       }
      n++;
   } // Output the result
    printf("There are %d numbers divisible by 3 or 5 up to %d.\n", count, limit);

    return 0;
}
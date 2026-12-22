#include <stdio.h>

int main() {
    int n = 25;        // Limit for the odd numbers
    int total = 200;   // Initial accumulator value
    int number = 1;    // Start from 1 (the first odd number)


    // Complete the while loop to subtract odd numbers
    // 200 - 1 - 3 - 5.....-25
    
    while (n>=number)//Your condition here  
    {
        // complete the code here 
        
          total-=number;
          number+=2;
        
    }
    // Output the result
    printf("Result after subtracting odd numbers from 1 to %d is: %d\n", n, total);
   

    return 0;
}
#include <stdio.h>

int main() {
    int n, sum = 0;

    // Ask the user to enter the range (ending number)
    scanf("%d", &n);

    // Loop from 1 to n and add squares
    // Write Your Code
     for (int i = 1 ; i <= n ; i++)
     {
         sum+=i*i;
     }
    // Print the result
    printf("The sum of squares from 1 to %d is: %d\n", n, sum);

    return 0;
}
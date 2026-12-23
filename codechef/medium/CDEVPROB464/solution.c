#include <stdio.h>

int main() {
    int n = 10;     // Upper limit of the series
    int sum = 0;    // Variable to store the sum

    // Loop to print and calculate the sum of odd number from 1-10
    for (int i = 1; i <= n; i+=2) {
        sum += i;  // Add current number to sum
    }

    // Print the final sum
    printf("The sum of odd numbers from 1 to 10 is %d\n", sum);

    return 0;
}
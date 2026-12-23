#include <stdio.h>

int main() {
    int i = 10;  // Start counting down from 10

    // Do-while loop to print numbers from 10 to 1
    do {
        printf("%d\n", i);  // Print the current value of i
        i--;  // Decrement i
    } while (i > 0);  // Continue while i is greater than 0

    return 0;
}

#include <stdio.h>

int main() {
    // Declare and initialize an array of integers
    int numbers[5] = {12, 34, 56, 78, 90};

    // Use a for loop to iterate through each element in the array
    for (int i = 0; i < 5; i++) {
        // Print the index and corresponding value
        printf("Index %d: Value %d\n", i, numbers[i]);
    }

    return 0;
}
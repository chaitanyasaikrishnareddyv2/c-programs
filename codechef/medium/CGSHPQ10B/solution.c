#include <stdio.h>

// Function to swap two integers using pass by reference
void swap(int *a, int *b) {
    int temp = *a;  // Store value at address a
    *a = *b;        // Copy value at address b to address a
    *b = temp;      // Copy temp to address b
}

int main() {
    int x = 5, y = 10;

    printf("Before swap: x = %d, y = %d\n", x, y);

    swap(&x, &y);  // Pass addresses of x and y to swap function

    printf("After swap: x = %d, y = %d\n", x, y);

    return 0;
}

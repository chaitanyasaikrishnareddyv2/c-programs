#include <stdio.h>

int main() {
    int num;              // Declare an integer variable
    int* ptr = &num;      // Pointer that stores the address of num
    int** pptr = &ptr;    // Pointer to pointer that stores the address of ptr

    // Take input from the user
    scanf("%d", &num);    // Store user input in num

    // Display the original value
    printf("Before change: num = %d\n", num);

    // Modify the value of num using pointer to pointer
    **pptr = 100;         // Update num indirectly

    // Display the updated value
    printf("After change: num = %d\n", num);

    return 0;
}
#include <stdio.h>

int main() {
    int value;       // Declare an integer variable
    int* ptr;        // Declare a pointer to int

    // Take input from the user
    scanf("%d", &value);  // Use & to store input in value

    ptr = &value;    // Pointer stores the address of value

    printf("Before change, value = %d\n", value);

    *ptr = 50;  // Change the value indirectly using the pointer

    printf("After change (via pointer), value = %d\n", value);

    return 0;
}
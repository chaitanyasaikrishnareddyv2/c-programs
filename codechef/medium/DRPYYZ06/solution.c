#include <stdio.h>

int main() {
    int arr[] = {5, 15, 25, 35, 45};  // Array with 5 elements

    int* ptr = arr; // Pointer to the first element

    // Accessing current value
    printf("ptr points to: %d\n", *ptr);  // 5

    ptr++; // Increment pointer (move to next element)
    printf("After ptr++, ptr points to: %d\n", *ptr);  // 15

    // Decrement pointer (move back one element)
    int* ptr2 = arr + 3;
    printf("ptr2 points to: %d\n", *ptr2);  // 35
    ptr2--;
    printf("After ptr2--, ptr2 points to: %d\n", *ptr2);  // 25

    // Add 4 to pointer to point to the last element
    int* ptr3 = arr + 4;
    printf("ptr3 points to: %d\n", *ptr3);  // 45

    // Find the number of elements between two pointers
    int* start = arr;
    int* end = arr + 4;
    int diff = end - start;
    printf("Pointer difference (end - start): %d\n", diff);  // 4

    return 0;
}
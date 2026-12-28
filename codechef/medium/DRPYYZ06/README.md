# DRPYYZ06

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Navigating an integer array with pointer arithmetic

In this example, we demonstrates how pointer arithmetic is used to access elements in an array. By incrementing, decrementing, and adding to the pointer, we move through the array. We also calculate the distance between two pointers to show how pointer subtraction works.

 **When executed, the code will show:** 

```
ptr points to: 5
After ptr++, ptr points to: 15
ptr2 points to: 35
After ptr2--, ptr2 points to: 25
ptr3 points to: 45
Pointer difference (end - start): 4

```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-28T05:21:43.914Z  

```c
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
```

---

[View on CodeChef](https://www.codechef.com/problems/DRPYYZ06)
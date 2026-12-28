# CGSHPQ10B

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Worked Example - Swap Using Pass By Reference

This example demonstrates swapping two integers using pass by reference in C. Normally, functions receive copies of variables (pass by value), so changes don’t affect originals. By passing addresses (pointers), the function accesses and modifies the original variables directly.

 **When executed, the code will show:** 

```
Before swap: x = 5, y = 10
After swap: x = 10, y = 5

```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-28T06:48:12.442Z  

```c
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

```

---

[View on CodeChef](https://www.codechef.com/problems/CGSHPQ10B)
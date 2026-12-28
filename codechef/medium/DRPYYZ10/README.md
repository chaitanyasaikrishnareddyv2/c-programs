# DRPYYZ10

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Modify Value Using Pointer to Pointer

In this example, we demonstrate how a variable's value can be modified using a pointer to a pointer. The program takes user input for an integer, then updates it indirectly using `int**`.

### Sample 1:
Input
Output
```
45
```
```
Before change: num = 45  
After change: num = 100
```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-28T05:49:41.028Z  

```c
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
```

---

[View on CodeChef](https://www.codechef.com/problems/DRPYYZ10)
# DRPYYZ02

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Pointer Declaration and Basic Usage

In this example, we demonstrates how to use a pointer to update a variable's value in C. It takes an integer input from the user, stores its address in a pointer, and then modifies the value using the dereference operator (`*`). This shows how pointers allow indirect access to a variable’s memory.

### Sample 1:
Input
Output
```
45
```
```
Before change, value = 45
After change (via pointer), value = 50
```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** .  
**Submitted:** 2026-12-28T05:12:19.895Z  

```c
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
```

---

[View on CodeChef](https://www.codechef.com/problems/DRPYYZ02)
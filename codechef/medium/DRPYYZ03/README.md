# DRPYYZ03

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Declare Multiple Pointers

Your task is to complete the following C program by declaring the three pointer variables as indicated by the comments.

 **Expected output:** 

```
Integer pointer address: (nil)
Float pointer address: (nil)
Character pointer address: (nil)

```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-28T05:17:13.980Z  

```c

#include <stdio.h>

int main() {
    // Declare an integer pointer called 'intPtr'
    int* intPtr;
    // Declare a float pointer called 'floatPtr'
    float* floatPtr;
    // Declare a character pointer called 'charPtr'
    char* charPtr;
    printf("Integer pointer address: %p\n", intPtr);
    printf("Float pointer address: %p\n", floatPtr);
    printf("Character pointer address: %p\n", charPtr);
    
    return 0;
}

```

---

[View on CodeChef](https://www.codechef.com/problems/DRPYYZ03)
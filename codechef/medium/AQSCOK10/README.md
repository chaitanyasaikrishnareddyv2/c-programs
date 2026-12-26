# AQSCOK10

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Compare two integer arrays for equality

In this example, we demonstrate how to use the memcmp() function to compares the memory contents of the arrays and prints whether they are equal or not.

Expected Output:

```
array1 and array2 are equal
array1 and array3 are NOT equal

```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-26T13:24:51.711Z  

```c
#include <stdio.h>
#include <string.h>  // Required for memcmp()

int main() {
    // Declare and initialize three arrays
    int array1[] = {10, 20, 30, 40, 50};
    int array2[] = {10, 20, 30, 40, 50};
    int array3[] = {10, 20, 30, 40, 55};

    // Compare array1 and array2
    // memcmp returns 0 if arrays are equal
    if (memcmp(array1, array2, sizeof(array1)) == 0) {
        printf("array1 and array2 are equal\n");
    } else {
        printf("array1 and array2 are NOT equal\n");
    }

    // Compare array1 and array3
    if (memcmp(array1, array3, sizeof(array1)) == 0) {
        printf("array1 and array3 are equal\n");
    } else {
        printf("array1 and array3 are NOT equal\n");
    }

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/AQSCOK10)
# AQSCOK02

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Print array elements with their indices

In this example, we demonstrate how to use a `for` loop to iterate over an integer array in C. The array numbers contains `5` values, and we use a loop to access and print each value along with its corresponding index.

 **Expected Output:** 

```
Index 0: Value 12  
Index 1: Value 34  
Index 2: Value 56  
Index 3: Value 78  
Index 4: Value 90

```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-26T12:10:39.674Z  

```c
#include <stdio.h>

int main() {
    // Declare and initialize an array of integers
    int numbers[5] = {12, 34, 56, 78, 90};

    // Use a for loop to iterate through each element in the array
    for (int i = 0; i < 5; i++) {
        // Print the index and corresponding value
        printf("Index %d: Value %d\n", i, numbers[i]);
    }

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/AQSCOK02)
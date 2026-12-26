# NRJAYK10

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Updating Values in an Array Using Indexing

In this example, we demonstrate how to modify specific elements in an array using their index positions in C. We first declare and initialize an integer array with 5 values. Then, we update two of the values using their indexes and display both the original and updated arrays.

 **When executed, the code will show:** 

```
Original array: 10 20 30 40 50  
Updated array: 10 25 30 45 50

```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-26T11:40:38.202Z  

```c
#include <stdio.h>

int main() {
    // Declare and initialize an array with 5 values
    int numbers[5] = {10, 20, 30, 40, 50};

    // Print original array
    printf("Original array: ");
    printf("%d %d %d %d %d\n", numbers[0], numbers[1], numbers[2], numbers[3], numbers[4]);

    // Modify some elements using index
    numbers[1] = 25;  // Change 20 to 25
    numbers[3] = 45;  // Change 40 to 45

    // Print updated array
    printf("Updated array: ");
    printf("%d %d %d %d %d\n", numbers[0], numbers[1], numbers[2], numbers[3], numbers[4]);

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/NRJAYK10)
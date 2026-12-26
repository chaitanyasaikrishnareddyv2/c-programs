# NRJAYK15

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Measuring memory usage of arrays

In this task, the program uses the `sizeof()` operator in C to analyze memory usage and element count for two arrays of different data types: `short` and `int`.

- The total size of an array in bytes.
- The size of one element in the array.
- The number of elements stored in the array.

Complete the code to display all three values using the `sizeof()` operator.

 **Expected Output:** 

```
Total memory for short array: 10 bytes  
Total memory for int array: 12 bytes  
Size of one short element: 2 bytes  
Size of one int element: 4 bytes  
Elements in short array: 5  
Elements in int array: 3

```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-26T12:08:45.056Z  

```c
#include <stdio.h>

int main() {
    // Declare arrays of different data types
    short arr_short[5];   // Array of 5 short integers
    int arr_int[3];       // Array of 3 integers

    // Print total memory occupied by each array(Use %zu to print values returned by sizeof.)
    printf("Total memory for short array: %zu bytes\n", sizeof(arr_short));
    printf("Total memory for int array: %zu bytes\n", sizeof(arr_int));

    // Print size of a single element from each array
    printf("Size of one short element: %zu bytes\n", sizeof(arr_short[0]));
    printf("Size of one int element: %zu bytes\n", sizeof(arr_int[0]));

    // Calculate and print number of elements in each array
    printf("Elements in short array: %zu\n", sizeof(arr_short)/sizeof(arr_short[0]));
    printf("Elements in int array: %zu\n", sizeof(arr_int)/sizeof(arr_int[0]));

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/NRJAYK15)
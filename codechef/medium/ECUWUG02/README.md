# ECUWUG02

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Classroom seating arrangement

In this example, we demonstrate how to declare, initialize, and print elements of a two-dimensional (2D) integer array in C. The program creates a 3x2 matrix with predefined values and displays the elements row by row.

 **When executed, the code will show:** 

```
Matrix elements:
5 10 
15 20 
25 30 

```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-26T14:10:07.681Z  

```c
#include <stdio.h>

int main() {
    // Declare and initialize a 3x2 matrix with predefined values
    int matrix[3][2] = {
        {5, 10},    // First row: matrix[0][0] = 5, matrix[0][1] = 10
        {15, 20},   // Second row: matrix[1][0] = 15, matrix[1][1] = 20
        {25, 30}    // Third row: matrix[2][0] = 25, matrix[2][1] = 30
    };

    // Print message to indicate matrix output
    printf("Matrix elements:\n");

    // Print elements of the first row explicitly
    // matrix[0][0] = 5, matrix[0][1] = 10
    printf("%d %d\n", matrix[0][0], matrix[0][1]);

    // Print elements of the second row explicitly
    // matrix[1][0] = 15, matrix[1][1] = 20
    printf("%d %d\n", matrix[1][0], matrix[1][1]);

    // Print elements of the third row explicitly
    // matrix[2][0] = 25, matrix[2][1] = 30
    printf("%d %d\n", matrix[2][0], matrix[2][1]);

    return 0;
}

```

---

[View on CodeChef](https://www.codechef.com/problems/ECUWUG02)
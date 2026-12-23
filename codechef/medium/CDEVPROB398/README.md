# CDEVPROB398

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Worked Example - Counting Numbers from 1 to n

In this example, we use nested while loops to count numbers from 1 to `n` (user input). The outer loop controls the iterations, while the inner loop prints numbers from 1 to the current outer loop value, demonstrating how inner loops can generate sequences based on the outer loop's iteration.

### Sample 1:
Input
Output
```
3

```
```
Counting from 1 to 1: 1 
Counting from 1 to 2: 1 2 
Counting from 1 to 3: 1 2 3 

```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-23T05:55:39.928Z  

```c
#include <stdio.h>

int main() {
    int outer = 1;   // Outer loop counter
    int n;           // Variable to store user input

    // Ask the user for the value of n
    scanf("%d", &n);  // Read user input for n

    // Outer loop: runs until the value of outer reaches n
    while (outer <= n) {
        int inner = 1;  // Inner loop counter

        printf("Counting from 1 to %d: ", outer);

        // Inner loop: counts from 1 to 'outer'
        while (inner <= outer) {
            printf("%d ", inner);
            inner++;  // Increment inner counter
        }

        printf("\n");  // Print a new line after each count
        outer++;  // Increment outer counter
    }

    return 0;
}

```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB398)
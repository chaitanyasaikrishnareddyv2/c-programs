# CDEVPROB456

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Right-Angled Triangle of Even Numbers

Write a C program that takes the number of rows as input and prints a right-angled triangle made of even numbers. The pattern should start from 2 and continue printing the next even number in each step. Use nested `for` loops to control the structure and print each number in sequence.

### Sample 1:
Input
Output
```
4
```
```
2 
4 6 
8 10 12 
14 16 18 20
```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-23T12:10:09.329Z  

```c
#include <stdio.h>

int main() {
    int rows; // Total number of rows
    int num = 2;  // Start with the first even number

    // Ask the user to enter the number of rows
    scanf("%d", &rows);

    // Outer loop for each row
    // Write Your Code
    for (int i = 1 ; i<=rows ; i++)
    {
        for (int j = 1 ; j<=i ; j++)
        {
            printf("%d ",num);
            num+=2;
        }
        printf("\n");
    }
    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB456)
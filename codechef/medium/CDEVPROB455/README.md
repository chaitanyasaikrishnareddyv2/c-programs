# CDEVPROB455

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Printing a Reverse Right-Angled Star Pattern

In this example, we demonstrate the use of a `for` loop to print a right-angled triangle made of stars.

The program takes the number of rows as input from the user and prints the pattern by decreasing the number of stars by one in each new row. The outer loop controls the rows in reverse order, while the inner loop prints the stars for each row.

### Sample 1:
Input
Output
```
4
```
```
 ** **  
 ** * 
 **  
* 
```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-23T12:01:44.942Z  

```c
#include <stdio.h>

int main() {
    // Total number of rows
    int rows; 

    // Ask the user to enter the number of rows
    scanf("%d", &rows);

    // Outer loop for each row (from 'rows' down to 1)
    for (int i = rows; i >= 1; i--) {
        
        // Inner loop to print '*' i times in the current row
        for (int j = 1; j <= i; j++) {
            printf("* ");
        }
        // Move to the next line after printing each row
        printf("\n");
    }
    return 0; 
}
```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB455)
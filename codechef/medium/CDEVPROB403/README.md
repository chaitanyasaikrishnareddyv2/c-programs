# CDEVPROB403

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Right-Angled Triangle Pattern

In this example, we demonstrate how to use nested **while loops** to print a **right-angled triangle pattern** where the number of stars increases with each row. The triangle starts with one star in the first row and increases by one in each subsequent row.

 **Expected Output:** 

```
* 
 **  
 ** * 
 ** **  
 ** ** *

```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-23T05:59:10.164Z  

```c
#include <stdio.h>

int main() {
    int row = 1;       // Row counter
    int totalRows = 5; // Total number of rows (height of the triangle)

    // Outer loop: Repeats for each row
    while (row <= totalRows) {
        int column = 1; // Column counter for each row

        // Inner loop: Repeats for each column in the current row
        while (column <= row) {
            printf("* ");  // Print a star followed by a space
            column++;      // Increment the column counter
        }

        printf("\n");      // Move to the next line after printing all stars for this row
        row++;             // Increment the row counter
    }

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB403)
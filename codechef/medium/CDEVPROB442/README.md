# CDEVPROB442

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### For Loop with continue to skip a number

In this example, we use a for loop with a continue statement to skip unavailable items on a shelf. Item number 4 is marked as unavailable, so the loop skips it and continues checking the rest.

 **When executed, the code will show:** 

```
Checking item 1
Checking item 2
Checking item 3
Checking item 5
Checking item 6

```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-23T10:50:18.628Z  

```c
#include <stdio.h>

int main() {
    // Check items 1 to 6 on a shelf, skip item 4
    for (int item = 1; item <= 6; item++) {
        if (item == 4) {
            continue;  // Skip unavailable item
        }
        printf("Checking item %d\n", item);
    }
    return 0;
}

```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB442)
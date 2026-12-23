# CDEVPROB437

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Worked Example - For Loop with Break

In this example, we demonstrate how to use a `for` loop with a `break` statement to stop checking shelf items when the first out-of-stock item is found. The system checks 1 to 10 shelves, but exits early if shelf 5 is empty.

 **When executed, the code will show:** 

```
Shelf 1 is stocked.
Shelf 2 is stocked.
Shelf 3 is stocked.
Shelf 4 is stocked.
Shelf 5 is empty. Halting checks.

```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-23T10:40:29.287Z  

```c
#include <stdio.h>

int main() {
    // Check shelves 1 to 10
    for (int shelf = 1; shelf <= 10; shelf++) {
        // If shelf 5 is out of stock
        if (shelf == 5) {
            printf("Shelf %d is empty. Halting checks.\n", shelf);
            break;  // Stop checking further shelves
        }
        // Otherwise, print shelf status
        printf("Shelf %d is stocked.\n", shelf);
    }

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB437)
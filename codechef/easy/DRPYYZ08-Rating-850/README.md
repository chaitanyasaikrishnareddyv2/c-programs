# DRPYYZ08 - Rating 850

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Boosting Game Stats with Pointer Arithmetic

In this task, you will take 5 game stat values from the user, store them in an array, and use pointer arithmetic to increase each stat by 50%. The updated stats will then be displayed.

 **Tasks:** 

- Input the 5 stats into an array using a `for` loop using pointer arithmetic (`ptr + i`).
- Use another `for` loop to update each stat by increasing it by 50% (` *(ptr + i) +=* (ptr + i) / 2`).
- Finally, use a `for` loop to print all the boosted stat values using pointer arithmetic.
### Sample 1:
Input
Output
```
10 20 30 40 50
```
```
Boosted stats:
15 30 45 60 75

```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-28T05:37:27.634Z  

```c
#include <stdio.h>

int main() {
    int stats[5];         // Array to hold 5 stat values
    int* ptr = stats;     // Pointer to the array

    // Input 5 stat values from the user
    for (int i = 0; i < 5; i++) {
       scanf("%d",ptr+i);  // Pointer arithmetic to input values
    }

    // Boost each stat by 50%
    for (int i = 0; i < 5; i++) {
        *(ptr + i) += *(ptr + i)/2 ; // Increase stat by 50%
    }

    // Output: Print updated stat values
    printf("Boosted stats:\n");
    for (int i = 0; i < 5; i++) {
        printf("%d ", *(ptr + i));  // Pointer arithmetic to access values
    }

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/DRPYYZ08)
# CDEVPROB446

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Worked Example - Loop Variable Scope in C

In this example, we will demonstrate how the loop variable’s scope works in C. A variable declared inside the loop is only accessible within the loop, while one declared outside remains accessible even after the loop ends.

 **When executed, the code will show:** 

```
Inside loop, count: 1  
Inside loop, count: 3  
Inside loop, count: 6  
Outside loop, final count: 6

```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-23T11:03:36.309Z  

```c
#include <stdio.h>

int main() {
    int count = 0;  // Declared outside the loop

    for (int i = 1; i <= 3; i++) {  // Loop variable 'i' is declared inside the loop
        count += i;  // 'i' is accessible inside the loop
        printf("Inside loop, count: %d\n", count);
    }

    // After the loop ends
    printf("Outside loop, final count: %d\n", count);  // 'count' is accessible outside the loop
    // Uncommenting the next line will cause an error, as 'i' is out of scope
    // printf("Outside loop, i: %d\n", i); // Error: 'i' is not accessible outside the loop

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB446)
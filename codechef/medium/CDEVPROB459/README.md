# CDEVPROB459

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Multiplication Table of 6

In this example, we print the multiplication table of a number (e.g., `6`) **only for even multipliers** (like 2, 4, 6, 8, 10). We use a `for` loop to skip the odd numbers and multiply only with even values.

 **When executed, the code will show:** 

```
6 x 2 = 12
6 x 4 = 24
6 x 6 = 36
6 x 8 = 48
6 x 10 = 60

```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-23T12:12:57.258Z  

```c
#include <stdio.h>

int main() {
    // Number for which to generate the table
    int number = 6;  

    // Loop from 2 to 10, incrementing by 2 (even numbers only)
    for (int i = 2; i <= 10; i += 2) {
        printf("%d x %d = %d\n", number, i, number * i);
    }

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB459)
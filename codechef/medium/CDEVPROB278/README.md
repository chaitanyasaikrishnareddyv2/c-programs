# CDEVPROB278

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Even or Odd Number Check

In this example, we demonstrate how to use an **if-else** statement in C without using any comparison operators. We check if a given number is odd or even by directly checking the number itself.

Problem Statement: The program checks if a given number is `odd` or `even` by checking if the number is `non-zero` for odd and `zero` for even.

 **Expected Output:** 

```
The number is odd.
Odd/Even check completed.

```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-19T06:28:06.710Z  

```c
#include <stdio.h>

int main() {
    int number = 3;  // The number to check

    // Using if-else without comparison operators
    if (number) {
        printf("The number is odd.\n");
    } else {
        printf("The number is even.\n");
    }

    // Final message after checking
    printf("Odd/Even check completed.\n");

    return 0;
}

```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB278)
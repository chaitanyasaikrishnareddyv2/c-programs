# CDEVPROB321

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Check if a Number is Positive or Negative

In this example, we demonstrate how to use the ternary operator to check whether a number is positive or negative. The program will evaluate the number using the **ternary operator** and print the corresponding result.

 **When executed the code will show:** 

```
The number is positive.

```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-21T07:22:56.783Z  

```c
#include <stdio.h>

int main() {
    int number = 5;

    // Using ternary operator to check if the number is positive or negative
    (number >= 0) ? printf("The number is positive.\n") : printf("The number is negative.\n");

    return 0;
}

```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB321)
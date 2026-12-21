# CDEVPROB322

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Determine Sign of a Number Using Ternary Operator

Complete the given C program by filling in the missing line using the ternary operator. The program should check whether a number is positive or negative and print the appropriate message.

The number is already defined in the program. You must use the ternary operator to print:

- "Positive" if the number is greater than 0
- "Negative" otherwise

 **Expected Output:** 

```
Negative

```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-21T07:24:47.702Z  

```c
#include <stdio.h>

int main() {
    int number = -5;

    // your code goes here 
      (number<0) ? printf("Negative") : printf("Positive");
    return 0;
}

```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB322)
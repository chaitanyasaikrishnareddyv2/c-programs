# ULRTJC04

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

You are a **secret agent** on a critical mission. You've received a `2-digit` numerical code. To proceed, you must break this code into its individual digits.

Write a C program that reads a single `2-digit integer`. Your program must then extract the tens digit and the units digit and print them out.

### Input Format
- A single line containing a 2-digit integer (from 10 to 99).
### Output Format
- Print two integers: the **tens digit** and the **units digit**, separated by a space.
### Constraints
- The input will always be a valid 2-digit positive integer: `10 ≤ N ≤ 99`
### Sample 1:
Input
Output
```
83
```
```
8 3
```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-16T18:19:57.895Z  

```c
#include <stdio.h>

int main() {
    int code;
    int tens_digit;
    int units_digit;

    scanf("%d", &code);

    // Code here 
    
    tens_digit = code/10;
    units_digit = code%10;
    printf("%d %d",tens_digit,units_digit);

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/ULRTJC04)
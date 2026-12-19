# ULRTJC06 - Rating 650

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

You are developing a simple billing system for a store. For accounting purposes, the system needs to separate the price of a product into:

- The whole dollar amount (the integer part)
- The fractional cent amount (the decimal part)

Your task is to write a C program that reads a single floating-point number, then extracts and prints:

- The integer part (dollars)
- The decimal part (cents)
### Input Format
- A single line containing one floating-point number `P` - the price of a product.
### Output Format
- Print the integer part on the first line.
- Print the decimal part on the second line preserving full floating-point precision (6 digits after the decimal).
### Sample 1:
Input
Output
```
45.75
```
```
45
0.750000
```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-19T04:00:46.751Z  

```c
#include <stdio.h>

int main() {
    float price;
    scanf("%f", &price);

    int dollars;
    float cents;

    // --- Your code here ---
     dollars = (int)price;
     cents = price-dollars;
 

    printf("%d\n", dollars);
    printf("%f\n", cents);

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/ULRTJC06)
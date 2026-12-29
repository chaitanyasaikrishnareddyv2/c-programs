# LCAS30B - Rating 650

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Temperature Converter - II

Now do the reverse, write a C program that converts a temperature in Fahrenheit to Celsius. The Fahrenheit temperature should be stored in a float variable fahrenheit, and the Celsius equivalent should be printed using a single printf statement.

We can use the same relation between the two scales:

```
fahrenheit = (celsius * 9/5) + 32;

```

Take the Fahrenheit temperature to be 98.3.

### Sample 1:
Input
Output
```
 
```
```
36.83333
```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-29T09:08:55.368Z  

```c
#include <stdio.h>

int main() {
    float fahrenheit = 98.3;
    // Complete the code
    printf("%f",(fahrenheit-32)*5/9);
    return 0;
}

```

---

[View on CodeChef](https://www.codechef.com/problems/LCAS30B)
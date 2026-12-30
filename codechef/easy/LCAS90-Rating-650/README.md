# LCAS90 - Rating 650

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Another Debugging Problem

Go through the code in your editor slowly to see what’s causing the problem and fix it. For a given integer, we need to print an integer twice the input. Check the sample input / output below for further clarity.

### Sample 1:
Input
Output
```
5
```
```
10
```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-30T06:56:44.711Z  

```c
#include <stdio.h>

int main() {
    int number;
    scanf("%d",&number);
    int result = number * 2;

    printf("%d\n", result);

    return 0;
}

```

---

[View on CodeChef](https://www.codechef.com/problems/LCAS90)
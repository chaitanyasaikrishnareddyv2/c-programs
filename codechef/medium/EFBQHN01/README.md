# EFBQHN01

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

You are given two integers. Your task is to implement a utility function `void swapIfGreater(int *a, int* b)` that swaps the two integers only if the first one is **greater than the second**.

The function accepts two integer pointers and compares the values they point to. If the value at the first pointer is greater than the value at the second pointer, the values must be swapped.

In the `main` function, read two integers from the user, call your `swapIfGreater` function with their addresses, and then print the final values of the two integers.

### Input Format
- A single line containing two space-separated integers.
### Output Format
- A single line containing two space-separated integers after the potential swap, ensuring the first number is not greater than the second.
### Sample 1:
Input
Output
```
50 20
```
```
20 50
```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-28T07:14:52.150Z  

```c
#include <stdio.h>

void swapIfGreater(int* a, int* b) {
    if (*a > *b)
    {
        int temp = *a;
        *a = *b;
        *b = temp;
    }

}


```

---

[View on CodeChef](https://www.codechef.com/problems/EFBQHN01)
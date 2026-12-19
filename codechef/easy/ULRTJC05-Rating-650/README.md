# ULRTJC05 - Rating 650

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

A magician claims they can swap two numbers in your mind without using a third variable. Let’s replicate this magical trick using a classic three-step arithmetic swap!

Your task is to read two integers, then perform a three-step arithmetic trick to swap their values — and reveal the magic by printing the values after each step.

### Input Format
- A single line containing two space-separated integers, `a` and `b`.
### Output Format
- Four lines showing the state of `a` and `b`:
- The initial values.
- The values after the first arithmetic step.
- The values after the second step.
- The final, swapped values after the third step.
### Sample 1:
Input
Output
```
10 20
```
```
Initial: a = 10, b = 20
After first step: a = 30, b = 20
After second step: a = 30, b = 10
Final: a = 20, b = 10
```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-19T03:54:37.188Z  

```c
#include <stdio.h>

int main() {
    int a, b;

    scanf("%d %d", &a, &b);

    printf("Initial: a = %d, b = %d\n", a, b);

    // --- Perform the 3-step arithmetic swap and print the state after each step ---

a = a+b;
printf("After first step: a = %d, b = %d\n",a,b);
b = a-b;
printf("After second step: a = %d, b = %d\n",a,b);
a = a-b;
printf("Final: a = %d, b = %d\n",a,b);
  

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/ULRTJC05)
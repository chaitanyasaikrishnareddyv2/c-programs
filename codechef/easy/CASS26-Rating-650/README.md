# CASS26 - Rating 650

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Another Coding Problem

Given two space separated integers as user inputs, $a$ and $b$, print the sum of $a^{\text{2}}$ and $b^{\text{3}}$.

### Sample 1:
Input
Output
```
 2 3
```
```
31
```
### Explanation:

$a^{\text{2}}$ + $b^{\text{3}}$ = $2^{\text{2}}$ + $3^{\text{3}}$ = 4 + 27 = 31

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-29T10:04:09.155Z  

```c
#include <stdio.h>

int main() {
    int a, b;
    // Take inputs and output the value of a^2 + b^3
    scanf("%d %d",&a,&b);
    printf("%d",(a*a)+(b*b*b));
    return 0;
}

```

---

[View on CodeChef](https://www.codechef.com/problems/CASS26)
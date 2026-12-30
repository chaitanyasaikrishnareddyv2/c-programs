# CASS06 - Rating 750

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Sum of Digit

Given a positive integer $N$, find sum of its digits.

### Input Format
- The first and only line of input will contain a single integer $N$.
### Output Format
- Output on a single line: the sum of digits of $N$.
### Sample 1:
Input
Output
```
87431
```
```
23
```
### Explanation:

8 + 7 + 4 + 3 + 1 = 23

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-30T16:26:38.766Z  

```c
#include <stdio.h>

int main() {
    int n,d,sum = 0;
    scanf("%d", &n);
    // Complete the code
    while (n>0)
    {
        d = n%10;
        sum+=d;
        n = n/10;
    }
    printf("%d",sum);
    return 0;
}

```

---

[View on CodeChef](https://www.codechef.com/problems/CASS06)
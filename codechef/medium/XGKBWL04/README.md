# XGKBWL04

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

You're learning how functions can simplify complex tasks by packaging logic. Your challenge is to create a "digit summer" tool.

Write a function int `sumDigits(int n)` that takes a single non-negative integer n and returns the sum of all its individual digits.

For example, if the input is 123, the function should return 6 (because 1 + 2 + 3 = 6).

The `main()` function will:

- Read the input value
- Call your `sumDigits()` function
- Print the returned result
### Input Format
- A single non-negative integer `n`.
### Output Format
- A single integer - the sum of digits of the input.
### Constraints
- $0 \leq n \leq 10^9$
### Sample 1:
Input
Output
```
123
```
```
6
```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-26T07:28:53.172Z  

```c
#include <stdio.h>

int sumDigits(int n) {
    // Your code here.
    int sum = 0;
    int d;
    while(n>0)
    {
      d = n%10;
      sum+=d;
      n= n/10;
    }
    return sum;
    
    
}

int main() {
    int n;
    scanf("%d", &n);
    printf("%d\n", sumDigits(n));
    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/XGKBWL04)
# ALFXZA01

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Chef has recently learned about an interesting mathematical concept called the **Digital Root**.

The **digital root** of a non-negative integer is obtained by recursively summing its digits until only a single-digit number remains.

For example,

- The digital root of 987 is computed as `9 + 8 + 7 = 24`, and then `2 + 4 = 6`.

Your task is to write a C program that takes an integer and calculates its digital root using nested `while` loops.

### Input Format
- A single line containing a non-negative integer `n`.
### Output Format
- Print a single line containing the single-digit digital root of the input number.
### Sample 1:
Input
Output
```
987
```
```
6
```
### Explanation:

9 + 8 + 7 = 24, and then 2 + 4 = 6

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-23T15:11:20.270Z  

```c
#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);
    

    // Complete the code here
       while (n>=10)
       {
           int sum = 0;
           while (n>0)
           {
           sum+= n%10;
           n = n/10;
       }
           n = sum;
       }
        
  

    printf("%d\n", n);

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/ALFXZA01)
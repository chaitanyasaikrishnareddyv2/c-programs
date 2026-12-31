# LCAS119 - Rating 650

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Sum of Squares

Write a C program that calculates and prints the sum of the squares of all numbers from 1 to a given positive integer n using a for loop.

### Sample 1:
Input
Output
```
4
```
```
30
```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-31T13:49:44.223Z  

```c
#include <stdio.h>

int main() {
	// your code goes here
    int n;
    scanf("%d",&n);
    int sum = 0;
    for (int i = 1 ; i <= n ; i++)
    {
        sum+=i*i;
    }
    printf("%d",sum);
    return 0;
}


```

---

[View on CodeChef](https://www.codechef.com/problems/LCAS119)
# LCAS110 - Rating 750

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Reverse a Number

Write a C program that takes an integer as input and prints its reverse. Use a while loop for the reversal process.

### Sample 1:
Input
Output
```
12345
```
```
54321
```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-30T16:21:00.327Z  

```c
#include <stdio.h>

int main() {
	// your code goes here
    int n , d, r=0;
    scanf("%d",&n);
    while (n>0)
    {
        d = n%10;
        r = r*10+d;
        n = n/10;
    }
    printf("%d",r);
    return 0;
}


```

---

[View on CodeChef](https://www.codechef.com/problems/LCAS110)
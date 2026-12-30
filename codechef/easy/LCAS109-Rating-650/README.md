# LCAS109 - Rating 650

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Even Sum

Write a C program that calculates and prints the sum of all even numbers from 1 to a given positive integer n. Use a while loop to iterate through the numbers.

### Sample 1:
Input
Output
```
6
```
```
12
```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-30T16:15:24.455Z  

```c
#include <stdio.h>

int main() {
	// your code goes here
    int n,sum=0;
    int i = 1;
    scanf("%d",&n);
    while (i<=n)
    {
        if (i%2 == 0)
        {
            sum+=i;
        }
        i++;
    }
    printf("%d",sum);
}


```

---

[View on CodeChef](https://www.codechef.com/problems/LCAS109)
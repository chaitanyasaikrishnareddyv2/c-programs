# LCAS130 - Rating 720

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Skip Odd Numbers

Write a C program that prints all the even numbers till the input given by the user.

### Sample 1:
Input
Output
```
10
```
```
2 4 6 8 10
```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-31T16:26:47.533Z  

```c
#include <stdio.h>

int main() {
	// your code goes here
    int n;
    scanf("%d",&n);
    for (int i = 2 ; i <= n ; i+=2)
    {
        printf("%d ",i);
    }
    return 0;
}


```

---

[View on CodeChef](https://www.codechef.com/problems/LCAS130)
# LCAS100 - Rating 850

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Find Max In Array

Write a C program that takes input for an array of 8 integers and finds the maximum value in the array. Print the maximum value.

### Input Format
- A single line containing 8 space-separated integers.
### Sample 1:
Input
Output
```
1 3 2 4 6 5 7 8
```
```
8
```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-31T17:03:40.545Z  

```c
#include <stdio.h>

int main() {
	// your code goes here
    int arr[8],l;
    scanf("%d",&arr[0]);
    l = arr[0];
    for (int i = 1 ; i < 8 ; i++)
    {
        scanf("%d",&arr[i]);
        if (arr[i] > l)
        {
            l = arr[i];
        }
    }
    printf("%d",l);
    return 0;
}


```

---

[View on CodeChef](https://www.codechef.com/problems/LCAS100)
# LCAS129 - Rating 750

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Find First Occurrence

Write a program using a 'for' loop to find and print the index of the first occurrence of the number 8 in any given list of $N$ integers. If 8 is not present in the list, print -1.

Check the sample input / output below for further details.

Note that your output needs to take into account that the array is $0$ indexed.

### Sample 1:
Input
Output
```
5
2 4 8 12 8
```
```
2

```
### Explanation:

The first occurrence of the number 8 is at the 2nd index.

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-31T16:25:01.148Z  

```c
#include <stdio.h>

int main() {
	// your code goes here
    int n;
    scanf("%d",&n);
    int arr[n] , i , a = -1;
    for ( i = 0 ; i < n ; i++)
    {
        scanf("%d",&arr[i]);
        if (arr[i] == 8)
        {
            a = i;
            break;
        }
    }
    printf("%d",a);
    return 0;
}


```

---

[View on CodeChef](https://www.codechef.com/problems/LCAS129)
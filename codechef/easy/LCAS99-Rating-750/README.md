# LCAS99 - Rating 750

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Array Sum

Write a C program that takes input for an array of 5 integers and calculates the sum of all elements in the array. Print the sum.

### Sample 1:
Input
Output
```
1 2 3 4 5
```
```
15
```
### Sample 2:
Input
Output
```
2 3 1 6 9
```
```
21
```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-31T16:58:11.239Z  

```c
#include <stdio.h>

int main() {
	// your code goes here
	int arr[5];
	int sum=0;
    for (int i = 0 ; i < 5 ; i++)
    {
        scanf("%d",&arr[i]);
        sum+=arr[i];
    }
    printf("%d",sum);
}


```

---

[View on CodeChef](https://www.codechef.com/problems/LCAS99)
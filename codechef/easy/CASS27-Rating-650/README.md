# CASS27 - Rating 650

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Even Sum

Given two space separated integers as user inputs, print `YES` if their sum is even else `NO`.

### Sample 1:
Input
Output
```
2 3
```
```
NO
```
### Explanation:

2 + 3 = 5 (Odd)

### Sample 2:
Input
Output
```
3 5
```
```
YES
```
### Explanation:

3 + 5 = 8 (Even)

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-29T11:54:51.273Z  

```c
#include <stdio.h>

int main() {
    int a, b;
    // Take inputs and complete the code
    scanf("%d %d",&a,&b);
    if ((a+b)%2 == 0)
    {
        printf("YES");
    }
    else
    {
        printf("NO");
    }
    return 0;
}

```

---

[View on CodeChef](https://www.codechef.com/problems/CASS27)
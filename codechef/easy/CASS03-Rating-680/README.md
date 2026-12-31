# CASS03 - Rating 680

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### First ten multiples

Write a program to print first ten multiples of $N$.

### Input Format
- The first and only line of input will contain a single integer $N$.
### Output Format
- Output on a single line, ten space separated numbers - first ten multiples of $N$.
### Sample 1:
Input
Output
```
2
```
```
2 4 6 8 10 12 14 16 18 20
```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-31T13:45:47.894Z  

```c
#include <stdio.h>

int main() {
    // Write your code here
    int n ;
    int i = 1;
    scanf("%d",&n);
    while(i<=10)
    {
        printf("%d ",n*i);
        i++;
    }
    return 0;
}

```

---

[View on CodeChef](https://www.codechef.com/problems/CASS03)
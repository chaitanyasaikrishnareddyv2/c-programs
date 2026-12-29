# CASS05 - Rating 740

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Leap Year

Check if the given year is leap year.

 **Note:** A year is a leap year if the following conditions are satisfied:

- The year is multiple of 400.
- The year is a multiple of 4 and not a multiple of 100.

 **Output `YES` if the given year is leap year, else `NO`.** 

### Input Format
- The first and only line of input will contain a single integer $Y$ - the year.
### Output Format
- Output on a single line, `YES` if the given year is leap year, else `NO`.
### Constraints
- $1900 \leq Y \leq 2100$
### Sample 1:
Input
Output
```
2004
```
```
YES
```
### Sample 2:
Input
Output
```
1999
```
```
NO
```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-29T14:22:50.236Z  

```c
#include <stdio.h>

int main() {
   int y;
   scanf("%d", &y);
   if ((y % 400 == 0) || ((y % 100 != 0) && (y % 4 == 0))) {
       printf("YES");
   } else {
       printf("NO");
   }
}

```

---

[View on CodeChef](https://www.codechef.com/problems/CASS05)
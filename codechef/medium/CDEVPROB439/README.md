# CDEVPROB439

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### First Number Divisible by Both 3 and 4 in a Custom

Complete the C program to ask the user for a starting number and an ending number. Then, use a for loop to search for the first number in the range that is divisible by both 3 and 4. Once found, print and exit the loop using the `break` statement.

 **You can assume that the range will always contain at least one such number.** 

### Sample 1:
Input
Output
```
13
50

```
```
First number divisible by 3 and 4: 24
```
### Sample 2:
Input
Output
```
100
150

```
```
First number divisible by 3 and 4: 108
```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-23T10:46:38.273Z  

```c
#include <stdio.h>  

int main() {
    int start, end;

    // write your code here
    scanf("%d",&start);
    scanf("%d",&end);
    for (start;start<=end;start++)
    {
        if (start%3 == 0 && start%4 == 0)
        {
            printf("First number divisible by 3 and 4: %d",start);
            break;
        }
    }
    return 0;  
}

```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB439)
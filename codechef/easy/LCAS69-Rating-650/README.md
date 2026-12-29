# LCAS69 - Rating 650

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Check Range

Write a program that takes an integer as input and determines whether the number lies in the inclusive range of **10 to 20**.

The program should print:

- **"In Range"** if the number is between 10 and 20 (both inclusive).
- **"Out of Range"** otherwise.
### Sample 1:
Input
Output
```
15
```
```
In Range
```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-29T12:50:13.355Z  

```c
#include <stdio.h>

int main() {
	// your code goes here
    int a;
    scanf("%d",&a);
    if (a>=10 && a<=20)
    {
        printf("In Range");
    }
    else
    {
        printf("Out of Range");
    }
    return 0;
}


```

---

[View on CodeChef](https://www.codechef.com/problems/LCAS69)
# LCAS60 - Rating 650

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Largest of Three

Write a C program that takes three integers as input and determines the largest among them. Print the largest number.

### Sample 1:
Input
Output
```
1 2 3
```
```
Largest: 3
```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-29T11:51:34.351Z  

```c
#include <stdio.h>

int main() {
	// your code goes here
    int a,b,c;
    scanf("%d %d %d",&a,&b,&c);
    if (a>=b && a>=c)
    {
       printf("Largest: %d",a); 
    }
    else if (b>=a && b>=c)
    {
        printf("Largest: %d",b);
    }
    else
    {
        printf("Largest: %d",c);
    }
    return 0;
}


```

---

[View on CodeChef](https://www.codechef.com/problems/LCAS60)
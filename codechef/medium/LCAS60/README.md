# LCAS60

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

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
**Submitted:** 2027-01-02T08:29:30.017Z  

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
}


```

---

[View on CodeChef](https://www.codechef.com/problems/LCAS60)
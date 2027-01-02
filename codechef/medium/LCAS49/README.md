# LCAS49

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Write a C program that takes two floating-point numbers as input and calculates their product. Print the result with two decimal places.

### Sample 1:
Input
Output
```
0.2 2.1
```
```
Product: 0.42

```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2027-01-02T08:24:12.103Z  

```c
#include <stdio.h>

int main() {
	// your code goes here
    float a,b;
    scanf("%f %f",&a,&b);
    printf("Product: %.2f",a*b);
}


```

---

[View on CodeChef](https://www.codechef.com/problems/LCAS49)
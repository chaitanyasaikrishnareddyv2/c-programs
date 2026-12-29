# LCAS49 - Rating 670

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Product of Two Numbers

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
**Submitted:** 2026-12-29T09:59:26.221Z  

```c
#include <stdio.h>

int main() {
	// your code goes here
    float n1 ;
    float n2 ;
    scanf("%f %f",&n1,&n2);
    printf("Product: %.2f",n1*n2);
}


```

---

[View on CodeChef](https://www.codechef.com/problems/LCAS49)
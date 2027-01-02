# LCAS50

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Write a C program that takes a three-digit integer as input and prints its digits in reverse order (With a string message and spaces between the digits. See the sample output).

### Sample 1:
Input
Output
```
456
```
```
Digits in reverse order: 6 5 4

```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2027-01-02T08:26:15.699Z  

```c
#include <stdio.h>

int main() {
	// your code goes here
    int a,d;
    scanf("%d",&a);
    printf("Digits in reverse order: ");
    while (a>0)
    {
        d = a%10;
        printf("%d ",d);
        a/=10;
    }
}


```

---

[View on CodeChef](https://www.codechef.com/problems/LCAS50)
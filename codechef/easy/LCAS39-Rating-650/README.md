# LCAS39 - Rating 650

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Palindrome Check

Write a C program to turn the string "CIVVIX" into a Palindrome. To do this, take the last character of the string and make changes to the string as needed. Finally, print the resulting palindrome.

### Sample 1:
Input
Output
```
 
```
```
CIVVIC
```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-29T09:22:50.343Z  

```c
#include <stdio.h>

int main() {
	// your code goes here
    char p[10] = "CIVVIX";
    p[5] = 'C';
    printf("%s",p);
}


```

---

[View on CodeChef](https://www.codechef.com/problems/LCAS39)
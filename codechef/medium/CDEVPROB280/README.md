# CDEVPROB280

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Check if a number is divisible by 3

Write a program to check if a given number is divisible by 3 or not A number is considered:

- `Divisible by 3` if the remainder when divided by 3 is 0.
- `Not divisible by 3` otherwise.

 **Steps to Complete:** 

- Take an integer as input.
- Use `if-else` statements to check if the number is divisible by 3.
- Print the appropriate message.
### Sample 1:
Input
Output
```
4

```
```
Not divisible by 3
```
### Sample 2:
Input
Output
```
6
```
```
Divisible by 3
```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-19T06:37:51.011Z  

```c
#include <stdio.h>

int main() {
    int number;
    scanf("%d", &number);

    if (number % 3 == 0) {
        printf("Divisible by 3\n");
    } else {
        printf("Not divisible by 3\n");
    }

    return 0;
}

```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB280)
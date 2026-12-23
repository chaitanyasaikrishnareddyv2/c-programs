# CDEVPROB419

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Check Divisibility in a Range

Write a C program that takes two numbers - start and end - as input from the user. Then, using a for loop, print all numbers from start to end. For each number, check whether it is divisible by 5 using an if-else condition.

 **Steps to Complete:** 

- Declare two integer variables: `start` and `end`.
- Take user input using `scanf` for both variables.
- Use a for loop to iterate from `start` to `end`.
- Use if-else to check if each number is divisible by `5`.
- Print "Divisible by 5: " or "Not divisible by 5: " accordingly.
### Sample 1:
Input
Output
```
18
21
```
```
Not divisible by 5: 18
Not divisible by 5: 19
Divisible by 5: 20
Not divisible by 5: 21
```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-23T06:40:13.054Z  

```c
#include <stdio.h>

int main() {
    int start,end;   // Declare variables here!

    // take user input
    // take user input
    scanf("%d",&start);
    scanf("%d",&end);
    // write your code here!
    for (start;start<=end;start++)
    {
    if (start%5==0) {
            printf("Divisible by 5: %d\n", start);
        } else {
            printf("Not divisible by 5: %d\n", start);
        }
    }
  return 0; 
}

```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB419)
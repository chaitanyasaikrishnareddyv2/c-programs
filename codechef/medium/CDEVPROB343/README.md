# CDEVPROB343

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Even or Odd Number Checker Using While

Write a C program that continuously accepts integer inputs from the user and classifies each number as even or odd until the user enters 0 to terminate the program.

 **Steps to complete:** 

- Take user input for the first number from the user.
- Start a `while` loop to check if the number is not equal to `0`.
- Inside the while loop:
- Use `if-else` condition to check whether the number is `even` or `odd`.
- Print whether the number is `EVEN` or `ODD` and prompt for the next input until num is `0`, then print Program ended.
### Sample 1:
Input
Output
```
4
6
5
0
```
```
4 is EVEN.
6 is EVEN.
5 is ODD.
Program ended.
```
### Sample 2:
Input
Output
```
77
71
73
88
0
```
```
77 is ODD.
71 is ODD.
73 is ODD.
88 is EVEN.
Program ended.
```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-21T12:34:17.186Z  

```c
#include <stdio.h>

int main() {
    int num;

    // Take user input
    scanf("%d",&num);
    while (num!=0) {  // Loop until user enters 0
        if (num%2 == 0) {
            printf("%d is EVEN.\n", num);
        } 
        else {
            printf("%d is ODD.\n", num);
        }

        scanf("%d", &num);  // Take next input
    }
    printf("Program ended.\n");
    
    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB343)
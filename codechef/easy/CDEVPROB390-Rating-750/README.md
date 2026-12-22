# CDEVPROB390 - Rating 750

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Count Numbers Divisible by 3 or 5

Write a program to accumulate the count of numbers divisible by either **3** or **5** up to a user-defined limit `n`.

The program should use the accumulator pattern with a **while loop** to keep track of how many numbers meet this condition. Make sure to check divisibility using the modulo operator (`%`) and the logical OR (`||`) operator.

### Sample 1:
Input
Output
```
5
```
```
There are 2 numbers divisible by 3 or 5 up to 5.
```
### Sample 2:
Input
Output
```
12
```
```
There are 6 numbers divisible by 3 or 5 up to 12.
```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-22T13:46:18.755Z  

```c
#include <stdio.h>

int main() {
    
    // Your code goes here
int limit,count = 0;
int n = 1;
scanf("%d",&limit);
while ( n<=limit)
   {
       if (n%3 == 0|| n%5 == 0)
       {
      count++; 
       }
      n++;
   } // Output the result
    printf("There are %d numbers divisible by 3 or 5 up to %d.\n", count, limit);

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB390)
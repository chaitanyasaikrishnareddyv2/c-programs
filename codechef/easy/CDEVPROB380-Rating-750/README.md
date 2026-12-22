# CDEVPROB380 - Rating 750

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Print numbers, skipping divisible by 3

Write a program that prints the numbers, but skips those that are divisible by 3.

 **Steps to complete:** 

- Prompt the user to input the upper limit for the loop.
- Set up a `while` loop to iterate through numbers from `1` to the upper limit.
- Check if the number is divisible by `3`, and use `continue` to skip it.
- Print numbers that are not divisible by `3`.
- Increment `num` after each iteration to move to the next number.
### Sample 1:
Input
Output
```
12
```
```
1 2 4 5 7 8 10 11 
```
### Sample 2:
Input
Output
```
25
```
```
1 2 4 5 7 8 10 11 13 14 16 17 19 20 22 23 25 
```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-22T07:19:39.235Z  

```c
#include <stdio.h>

int main() {
    int limit, num = 1;

       // write your code here
       scanf("%d",&limit);
       while (num<=limit)
       {
           if (num%3 != 0)
           {
               printf("%d\t",num);
           }
           num++;
       }
    return 0;
}

```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB380)
# CDEVPROB444

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Print numbers, skipping divisible by 3

Write a C program that takes user input for a number n and prints numbers from 1 to n using `for` loop. However:

- Skip printing numbers that are multiples of `3` using the `continue` statement.
### Sample 1:
Input
Output
```
10
```
```
1
2
4
5
7
8
10
```
### Sample 2:
Input
Output
```
3
```
```
1
2
```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-23T11:01:09.215Z  

```c
#include <stdio.h>

int main() {
    int n;

   // write your code here!
   scanf("%d",&n);
   for (int i = 1 ; i<=n ; i++)
   {
       if (i%3 == 0)
       {
           continue;
       }
       printf("%d\n",i);
   }
    return 0; 
}

```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB444)
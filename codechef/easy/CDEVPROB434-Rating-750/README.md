# CDEVPROB434 - Rating 750

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Print Addition of Odd Numbers in a Range

Write a program that asks the user for a starting floor number. Each floor has 2 rooms. Print the room numbers from the given floor down to floor 1 using a negative step in the outer loop.

 **Steps to Complete:** 

- Declare an integer variable `startFloor` and set `rooms` = `2`.
- Take user input for `startFloor` using `scanf`.
- Use a nested for loop:
- Outer loop: from `startFloor` down to `1`.
- Inner loop: from `1` to `rooms`.
- Inside the inner loop, print the message in the format: `Floor <floor> - Room <room>`.
### Sample 1:
Input
Output
```
2
```
```
Floor 2 - Room 1
Floor 2 - Room 2
Floor 1 - Room 1
Floor 1 - Room 2
```
### Sample 2:
Input
Output
```
3
```
```
Floor 3 - Room 1
Floor 3 - Room 2
Floor 2 - Room 1
Floor 2 - Room 2
Floor 1 - Room 1
Floor 1 - Room 2
```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-23T10:37:13.912Z  

```c
#include <stdio.h>

int main() {
      
   // write your code here
   int n;
   scanf("%d",&n);
   for (int i = n ; i>0 ; i--)
   {
       for (int j = 1 ; j <= 2 ; j++)
       {
           printf("Floor %d - Room %d\n",i,j);
       }
   }
    return 0;  
}


```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB434)
# CDEVPROB469

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Print Even Numbers Using Do-While Loop

Write a C program using a do-while loop to print all even numbers from 1 to n, where n is provided by the user. The loop should continue until it reaches n.

 **Steps to Complete:** 

- Declare an integer variable `n` to store the user's input.
- Take user input for `n` using `scanf`.
- Use a `do-while` loop to print even numbers:
- Start from `2` and continue until n.
- Increment the loop counter variable by `2` in each iteration.
- Print each even number on a new line.
### Sample 1:
Input
Output
```
10
```
```
2
4
6
8
10
```
### Sample 2:
Input
Output
```
7
```
```
2
4
6
```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-23T12:56:11.273Z  

```c
#include <stdio.h>

int main() {
    // write your code here!
    int n,i = 2;
    scanf("%d",&n);
    do
    {
          printf("%d\n",i);
          i+=2;
    }
    while (i<=n);
    return 0;  
}

```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB469)
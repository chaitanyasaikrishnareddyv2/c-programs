# CDEVPROB355

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Backward Counter Loop Using While Loop

Write a C program that counts down from a user-inputted number `n` to `1` using a **while loop**. The program should print each number on a new line.

### Sample 1:
Input
Output
```
5
```
```
Countdown: 5
Countdown: 4
Countdown: 3
Countdown: 2
Countdown: 1
```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-22T05:45:06.528Z  

```c
#include <stdio.h>

int main() {
    int n;

    // Get the user input
    scanf("%d", &n);

    // Set up the while loop to print from n to 1
    while (n>0) { 
        printf("Countdown: %d\n", n);
        n--;
    }

    return 0;
}

```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB355)
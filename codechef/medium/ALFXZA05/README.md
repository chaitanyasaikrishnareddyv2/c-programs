# ALFXZA05

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

You're developing a simple tool for analyzing **numeric passcodes**.

A passcode is simply a **non-negative integer**, and your task is to analyze its composition. Specifically, you must count how many digits are `even` and how many are `odd`.

 **Note: For this problem, 0 is considered an even digit.** 

Help Chef to write a C program that performs this basic numeric analysis.

### Input Format
- A single line containing a non-negative integer `N`.
### Output Format
- Two lines:
- First line: Even: `X` — where `X` is the count of even digits.
- Second line: Odd: `Y` — where ``Y is the count of odd digits.
### Sample 1:
Input
Output
```
12345
```
```
Even: 2
Odd: 3
```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-23T15:35:33.958Z  

```c
#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);
    int even_count = 0;
    int odd_count = 0;
    int d;
    // Complete the code 
    while (n>0)
    {
       d = n%10;
       if (d%2 == 0)
       {
           even_count++;
       }
       else
       {
           odd_count++;
       }
       n = n/10;
    }
    
    

    printf("Even: %d\n", even_count);
    printf("Odd: %d\n", odd_count);

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/ALFXZA05)
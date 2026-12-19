# CDEVPROB273

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Simple if Statement Check

In this example, we demonstrate how to use a **simple `if` statement** in C without using comparison operators. Instead, we check if a variable has a **specific pre-assigned value** (like a flag or a boolean value).

The program checks if a specific **flag** is set to **1** (indicating true). If the flag is 1, it prints **"Flag is set!"**. If the flag is **not 1**, the program does nothing.

 **Expected Output:** 

```
Flag is set!
Flag check completed.

```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-19T06:25:19.589Z  

```c
#include <stdio.h>

int main() {
    int flag = 1;  // Flag set to 1 (true)

    // Simple if statement checks if the flag is set to 1
    if (flag) {
        printf("Flag is set!\n");
    }

    // Final message after checking
    printf("Flag check completed.\n");

    return 0;
}

```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB273)
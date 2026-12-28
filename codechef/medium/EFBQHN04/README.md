# EFBQHN04

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Chef assigned one of his junior developers the task of writing a simple C program. The goal: **print the last product ID** from an inventory list.

The inventory is stored as an array named `inventory_ids`, which holds **5 integer product IDs**. The junior developer decided to use a pointer to access the last element instead of array indexing.

However, the program has a **subtle pointer arithmetic bug**. It compiles correctly, but during execution, it either **crashes** or **prints garbage values**. Chef suspects a classic **off-by-one pointer trap**.

Your task is to **identify and correct the error** in the code so that it prints the **last product ID** reliably.

### Input Format
- This program does not take any user input.
### Output Format
- The program should print a single integer, which is the last element of the `inventory_ids` array, followed by a newline.
### Sample 1:
Input
Output
```
 
```
```
105
```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-28T07:31:12.837Z  

```c
#include <stdio.h>

int main() {
    int inventory_ids[5] = {101, 102, 103, 104, 105};
    
    int* p = &inventory_ids  ;
    p+=4;
   
    printf("%d\n", *p);
    
    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/EFBQHN04)
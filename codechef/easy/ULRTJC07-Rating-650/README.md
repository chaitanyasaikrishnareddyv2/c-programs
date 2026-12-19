# ULRTJC07 - Rating 650

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

You're developing a tiny logic simulator - a basic tool that evaluates simple Boolean logic operations.

Your task is to write a C program that:

- Reads two integer inputs (each either 0 for false or 1 for true).
- Stores them in _Bool type variables.
- Calculates and displays the result of the following logical operations:
- **AND** 
- **OR** 
- **NOT** for both inputs
### Input Format
- A single line containing two space-separated integers, each either `0` or `1`.
### Output Format
- Four lines of output in the following exact format:
- `A AND B: [result]`
- `A OR B: [result]`
- `NOT A: [result]`
- `NOT B: [result]` Where `[result]` is the integer output (0 or 1) of the corresponding logical operation.
### Sample 1:
Input
Output
```
1 0
```
```
A AND B: 0
A OR B: 1
NOT A: 0
NOT B: 1
```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-19T04:06:32.918Z  

```c
#include <stdio.h>
#include <stdbool.h>

int main() {
    _Bool valA, valB;

    scanf("%d %d", &valA, &valB);
    
    // Code here 
    printf("A AND B: %d\n",valA && valB);
    printf("A OR B: %d\n",valA || valB);
    printf("NOT A: %d\n",!valA);
    printf("NOT B: %d\n",!valB);
    

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/ULRTJC07)
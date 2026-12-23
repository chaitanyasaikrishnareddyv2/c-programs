# CDEVPROB438

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Exit Number Trigger in a Counting Loop

Complete the missing part of the program that prints numbers from 1 to 10. The user provides a number (`exitNum`), and when the loop reaches that number, it should stop using a `break`.

### Sample 1:
Input
Output
```
7
```
```
1
2
3
4
5
6
```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-23T10:42:12.617Z  

```c
#include <stdio.h>

int main() {
    int exitNum;
   // printf("Enter a number to exit the loop at: ");
    scanf("%d", &exitNum);

    // TODO: Complete the for loop to stop when i equals exitNum
    for (int i = 1; i <= 10; i++) {
        // Add condition to break here
        if (i == exitNum)
        {
            break;
        }
        printf("%d\n", i);
    }

    return 0;
}

```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB438)
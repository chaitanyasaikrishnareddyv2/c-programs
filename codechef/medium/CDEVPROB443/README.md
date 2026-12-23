# CDEVPROB443

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Skip Negative Numbers in a Range

Fill in the correct condition that would be used to skip negative numbers between a user-defined starting point and 3. The if and continue statements are implied but not shown - your task is to complete the code.

### Sample 1:
Input
Output
```
-2
```
```
0
1
2
3
```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-23T10:54:52.836Z  

```c
#include <stdio.h>

int main() {
    int start;
    
    scanf("%d", &start);

    for (int i = start; i <= 3; i++) {
        // Skip negative numbers
        if (i<0)
        {
        
        continue;
        }
        printf("%d\n", i);
        
    }

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB443)
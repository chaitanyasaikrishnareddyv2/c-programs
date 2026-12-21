# CDEVPROB336

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Display Day of the Week

In this example, we demonstrate how using `break` in a `switch` statement helps control the flow by preventing fall-through. Each `case` has a `break`, so only the matching block executes.

This ensures only the correct message is printed based on the value of the variable.

 **Expected Output:** 

```
Day number: 3
Wednesday

```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-21T07:54:49.421Z  

```c
#include <stdio.h>

int main() {
    int day = 3;

    printf("Day number: %d\n", day);

    switch (day) {
        case 1:
            printf("Monday\n");
            break;
        case 2:
            printf("Tuesday\n");
            break;
        case 3:
            printf("Wednesday\n");
            break;
        case 4:
            printf("Thursday\n");
            break;
        case 5:
            printf("Friday\n");
            break;
        default:
            printf("Weekend\n");
    }

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB336)
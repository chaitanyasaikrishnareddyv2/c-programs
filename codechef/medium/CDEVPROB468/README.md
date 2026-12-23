# CDEVPROB468

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Robot Charging Progress

Complete the following code by filling in the missing lines to:

- Increment the `charge` in each iteration of the loop.
- Set the loop `condition` to continue until the charge reaches 100%.
### Sample 1:
Input
Output
```
94
```
```
Charging... 94%
Charging... 95%
Charging... 96%
Charging... 97%
Charging... 98%
Charging... 99%
Charging... 100%
Robot fully charged!
```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-23T12:37:41.350Z  

```c
#include <stdio.h>

int main() {
    int charge;

  //  printf("Enter the starting charge percentage: ");
    scanf("%d", &charge);

    do {
        printf("Charging... %d%%\n", charge);  
        // Fill in this line to increment the charge by 1%
        charge++;
    } while (charge<=100); /* Fill in the condition to continue until charge reaches 100% */ 

    printf("Robot fully charged!\n");  

    return 0;
}

```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB468)
# ALFXZA02

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

An automated warehouse stores thousands of items in bins that are numbered sequentially. For a special audit, the warehouse manager needs to identify all the bins whose number is divisible by 3 but not divisible by 5.

You are given two bin numbers - the starting bin number and the ending bin number (inclusive). Your task is to count how many bins in this range meet the audit criteria.

Help Chef compute this count so the warehouse manager can estimate the time required for the audit.

### Input Format
- A single line containing two integers `start` and `end`, separated by a space.
### Output Format
- A single integer representing the total count of bins that meet the criteria.
### Sample 1:
Input
Output
```
1 20
```
```
5
```
### Explanation:

The bins in the range [1, 20] that are divisible by 3 are: 3, 6, 9, 12, 15, 18

Among these, only 15 is also divisible by 5. So, the valid bins are: 3, 6, 9, 12, 18 - a total of 5.

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-23T15:15:48.372Z  

```c
#include <stdio.h>

int main() {
    int start, end;
    scanf("%d %d", &start, &end);
    int count = 0;
    int i;
    
    // Complete the code 
    for (start;start<=end;start++)
    {
        if (start%3 == 0 && start%5!=0)
        {
            count++;
        }
    }
    
    

    printf("%d\n", count);
    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/ALFXZA02)
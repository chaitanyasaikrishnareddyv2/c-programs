# CDEVPROB308 - Rating 660

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Classify Water Pollution Level

Write a C program that reads the pollution level of a water sample and classifies it as Highly Polluted, Moderately Polluted, or Clean, using an if–else if structure.

 **Steps to complete:** 

- Declare an integer variable `level`.
- Use `scanf` to take input from the user.
- Use if–else if–else to:
- If `level >= 85`, print "Water Status: Highly Polluted"
- Else if `level >= 70`, print "Water Status: Moderately Polluted"
- Else, print `Water Status: Clean`
### Sample 1:
Input
Output
```
40
```
```
Water Status: Clean
```
### Sample 2:
Input
Output
```
87
```
```
Water Status: Highly Polluted
```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-21T06:03:31.879Z  

```c
#include <stdio.h>

int main() {
    
    // write your code here
    int level;
    scanf("%d",&level);
    if (level >= 85)
    {
        printf("\"Water Status: Highly Polluted\"");
    }
    else if (level >= 70)
    {
        printf("\"Water Status: Moderately Polluted\"");
    }
    else
    {
        printf("Water Status: Clean");
    }
    return 0;  
}
```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB308)
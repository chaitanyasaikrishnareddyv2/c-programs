# XGKBWL06

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

In many programming tasks, we often need to compare two numbers. Instead of writing the same if-else logic repeatedly, we can package the comparison into a reusable function.

Your task is to:

- Create a function `int compare(int a, int b)` that compares two integers.
- The function should return:
- `-1` if a is less than b
- `0` if a is equal to b
- `1` if a is greater than b

In the `main()` function:

- Read two integers from input
- Call the `compare()` function
- Based on the return value, print the appropriate message:
- "First number is smaller"
- "Numbers are equal"
- "First number is greater"
### Input Format
- A single line containing two space-separated integers.
### Output Format
- A single line of text describing the relationship: "First number is smaller", "Numbers are equal", or "First number is greater".
### Sample 1:
Input
Output
```
10 25
```
```
First number is smaller
```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-26T07:35:09.759Z  

```c
#include <stdio.h>

// Create the function 'compare' here.
int compare(int num1 , int num2)
{
    if (num1>num2)
    {
        return 1;
    }
    else if (num1 <num2)
    {
        return -1;
    }else
    {
        return 0;
    }
}



int main() {
    int num1, num2;
    scanf("%d %d", &num1, &num2);

    int result = compare(num1, num2);
    if (result == -1) printf("First number is smaller\n");
    else if (result == 0) printf("Numbers are equal\n");
    else printf("First number is greater\n");

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/XGKBWL06)
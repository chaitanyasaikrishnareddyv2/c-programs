# APRCBE01

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

You are creating a part of a fantasy game's character selection screen. Given three knights' names: `"Arthur"`, `"Lancelot"`, and `"Galahad"`.

Your task is to:

- Declare three character arrays to store these names.
- Use `strlen()` to find the length of each name and store them in integer variables.
- Compare the lengths to determine if Lancelot has the longest name and if any names have the same length.
- Store these comparison results in boolean (`_Bool`) variables.
- Print each name, its length, and the boolean results.
### Input Format
- This program does not take any user input.
### Output Format
- The output should first list each name and its calculated length on a new line.
- After that, it should print the results of the boolean comparisons, clearly labeled.
- In the comparisons, 1 represents `Yes` and 0 represents `No`.
### Expected Output
```
Name 1: <name1>, Length: <value1>
Name 2: <name2>, Length: <value2>
Name 3: <name3>, Length: <value3>

--- Analysis ---
Is Lancelot's name the longest: <value>
Are any two names equal in length: <value>

```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-16T16:46:09.622Z  

```c
#include <stdio.h>
#include <string.h>
#include <stdbool.h>

int main() {
    
    char name1[] = "Arthur";
    char name2[] = "Lancelot";
    char name3[] = "Galahad";

    
    int len1, len2, len3;
    // TODO: Use strlen() to find the lengths of name1, name2, and name3 and store them in the integer variables.
    len1 = strlen(name1);
    len2 = strlen(name2);
    len3 = strlen(name3);
    
    _Bool isLancelotLongest;
    _Bool areAnyNamesEqualLength;

    // TODO: Check if Lancelot's name is longer than both Arthur's and Galahad's.
    isLancelotLongest = name2>name1 && name2>name3;
    areAnyNamesEqualLength = name1 == name2 || name1 == name3 || name2 == name3;

    // TODO: Check if any two names have the same length.
    

    
    printf("Name 1: %s, Length: %d\n", name1, len1);
    printf("Name 2: %s, Length: %d\n", name2, len2);
    printf("Name 3: %s, Length: %d\n", name3, len3);
    printf("\n--- Analysis ---\n");
    printf("Is Lancelot's name the longest: %d\n", isLancelotLongest);
    printf("Are any two names equal in length: %d\n", areAnyNamesEqualLength);

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/APRCBE01)
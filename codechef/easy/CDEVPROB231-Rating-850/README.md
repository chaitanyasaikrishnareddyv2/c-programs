# CDEVPROB231 - Rating 850

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Finding Two Characters in a String

Write a C program that takes a string as input and checks if both the characters `@` and `#` are present in the string. If both characters are found, print `"Both characters found!"`. Otherwise, print `"One or both characters not found!"`. Use the ternary operator to determine the result.

 **Input:** A single string, e.g., `"hello@world"` or `"welcome"`.

### Sample 1:
Input
Output
```
hello@world
```
```
One or both characters not found!

```
### Sample 2:
Input
Output
```
@#world

```
```
Both characters found!

```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-24T14:51:25.097Z  

```c
#include <stdio.h>
#include <string.h>

int main() {
    char str[100];  // Declare a character array to store the input string
    scanf("%s",str);
    //Your code goes here
    char *Position1 = strchr(str,'@');
    char *Position2 = strchr(str,'#');
    if (Position1!=NULL && Position2!=NULL)
    {
        printf("Both characters found!");
    }
    else
    {
        printf("One or both characters not found!");
    }

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB231)
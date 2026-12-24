# CDEVPROB226

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Displaying a welcome message

Write a C program that takes a student ID as input and extracts the first two characters as the department code. If the extracted code is `"CS"`, print `"Computer Science Student"`. Otherwise, print `"Other Department"`.

 **Input:** A single string (student ID), e.g., `CS2025` or `EE1042`

### Sample 1:
Input
Output
```
CS2025
```
```
Computer Science Student
```
### Sample 2:
Input
Output
```
EE1023

```
```
Other Department
```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-24T14:40:52.414Z  

```c
#include <stdio.h>

int main() {
    char id[20];     // To store the full student ID entered by the user
    char dept[3];    // To store the extracted 2-character department code
    
    // Your code goes here
    scanf("%s",id);
    for (int i = 0 ; i<2 ; i++)
    {
        dept[i] = id[i];
    }
    dept[strlen(dept)] = '\0';
    if (strcmp(dept,"CS") == 0)
    {
        printf("Computer Science Student");
    }
    else
    {
        printf("Other Department");
    }
    
    return 0;
}

```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB226)
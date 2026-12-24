# CDEVPROB221

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Case Conversion for User Input

Write a program that takes a string from the user, converts it to uppercase and lowercase, and prints both versions.

 **Input Format:** 

A string entered by the user.

 **Note:** 

The input may contain spaces. Use `fgets()` to ensure the entire line is read properly.

 **Steps to Complete:** 

- Use a **`while loop`** to ensure that the user provides a non-empty string.
- Convert the string to uppercase using **`toupper()`**.
- Convert the string to lowercase using **`tolower()`**.
- Print both the uppercase and lowercase strings.
### Sample 1:
Input
Output
```
Programming in C
```
```
Uppercase string: PROGRAMMING IN C
Lowercase string: programming in c
```
### Sample 2:
Input
Output
```
Valid String

```
```
Uppercase string: VALID STRING
Lowercase string: valid string
```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-24T17:00:46.653Z  

```c
#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main() {
    char str[100];
    
    // Your code goes here
    fgets(str,100,stdin);
    str[strcspn(str,"\n")] = '\0';
    while (strlen(str) == 0)
    {
        printf("Invalid input. Please enter a non-empty string: ");
        fgets(str,100,stdin);
        str[strcspn(str,"\n")] == '\0';
    }
    for (int i = 0 ; i<=strlen(str) ; i++)
    {
        str[i] = toupper(str[i]);
    }
    printf("Uppercase string: %s\n",str);
    for (int i =0 ; i<=strlen(str) ; i++)
    {
        str[i] = tolower(str[i]);
    }
    
    printf("Lowercase string: %s",str);
    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB221)
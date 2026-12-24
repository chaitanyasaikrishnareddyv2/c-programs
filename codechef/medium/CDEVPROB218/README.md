# CDEVPROB218

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Format Age Message

Write a C program that reads a person's name and age. Use `sprintf()` to convert the age (an integer) into a message and print the message.

 **Steps to complete:** 

- Declare `char name[50]` and `int age`.
- Declare `char message[100]` to hold the final string.
- Read the name using `scanf()` (use %s for a single word).
- Read the age as an integer using `scanf()`.
- Use `sprintf()` to build the message: "name is age years old".
- Print the final message using `printf()`.
### Sample 1:
Input
Output
```
Abhinav
27

```
```
Abhinav is 27 years old
```
### Sample 2:
Input
Output
```
Rocky
24
```
```
Rocky is 24 years old
```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-24T17:12:36.546Z  

```c
#include <stdio.h>

int main() {
    char name[50];         // To store the person's name
    int age;               // To store the person's age
    char message[100];     // To store the final message

    // Read the name (single word)
    scanf("%s", name);

    // Read the age
    scanf("%d", &age);

    // Use sprintf() to build the message string
    sprintf(message, "%s is %d years old", name, age);

    // Print the final message
    printf("%s\n", message);

    return 0;
}



```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB218)
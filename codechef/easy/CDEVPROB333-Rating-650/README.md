# CDEVPROB333 - Rating 650

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Greeting Response

Write a program that takes a greeting (`hi`, `hello`, or `hey`) as input, maps it to a code (`1`, `2`, or `3`), and prints responses using a `switch` statement.

 **Input:** A single string: `hi`, `hello`, or `hey`

### Sample 1:
Input
Output
```
hello
```
```
Hello there!
Hey, what's up?
Nice to meet you.
```
### Sample 2:
Input
Output
```
hi
```
```
Hi! How can I help you?
Hello there!
Hey, what's up?
Nice to meet you.
```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-21T07:54:24.955Z  

```c
#include <stdio.h>
#include <string.h>

int main() {
    char greeting[100];
    
    scanf("%s",greeting);

    int code;

    // Convert greeting string to corresponding code
    if (strcmp(greeting, "hi") == 0) {
        code = 1;
    } else if (strcmp(greeting, "hello") == 0) {
        code = 2;
    } else if (strcmp(greeting, "hey") == 0) {
        code = 3;
    } else {
        code = 0; // Default for unrecognized greetings
    }

    // Use switch statement with intentional fall-through
    switch (code) {
        case 1:
            printf("Hi! How can I help you?\n");
        case 2:
            printf("Hello there!\n");
        case 3:
            printf("Hey, what's up?\n");
        default:
            printf("Nice to meet you.\n");
    }

    return 0;
}

```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB333)
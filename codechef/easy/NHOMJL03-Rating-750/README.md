# NHOMJL03 - Rating 750

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

You’ve intercepted a **secret message** from a hidden source!

The encoding scheme is clever:

- **Each letter’s case is swapped** - uppercase becomes lowercase and vice versa.
- The entire string is then **reversed**.

Your mission is to decode this message.

Write a C program that takes a single encoded string and prints the **decoded message**.

### Input Format
- A single string containing only alphabetic characters, with a maximum length of 100.
### Output Format
- Print a single line containing the decoded string.
### Sample 1:
Input
Output
```
HeLLo
```
```
oLlEh
```
### Sample 2:
Input
Output
```
pROGRAM
```
```
margorP
```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-24T17:37:32.774Z  

```c
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char word[101];
    scanf("%s", word);
    int len = strlen(word);

    for (int i = len - 1; i >= 0; i--) {
        char ch = word[i];
        if (islower(ch)) {
            printf("%c", toupper(ch));
        } else {
            printf("%c", tolower(ch));
        }
    }

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/NHOMJL03)
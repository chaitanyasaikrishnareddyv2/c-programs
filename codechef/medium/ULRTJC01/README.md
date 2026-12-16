# ULRTJC01

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

You are a spy creating a secure communication protocol. Your method is to generate a secret code using two code words.

The rule is simple:

- Take the first half of the first word.
- Take the second half of the second word.
- Combine them to form the secret code.
### Input Format
- The first line contains a string `A` - the first code word.
- The second line contains a string `B` - the second code word.
### Output Format
- Print a single line containing the secret code.
### Constraints
- 1 ≤ |A|, |B| ≤ 10
- Both A and B contain only lowercase English alphabets.
### Sample 1:
Input
Output
```
planet  
mars
```
```
plars
```
### Explanation:
- First half of "planet" ? "pla"
- Second half of "mars" ? "rs"
- Secret code = "plars"

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-16T18:16:31.730Z  

```c
#include <stdio.h>
#include <string.h>

int main() {
    char A[15], B[15];
    scanf("%s", A);
    scanf("%s", B);
    char secret[30] ;
    
    // Your code goes here
    strncpy(secret,A,strlen(A)/2);
    secret[strlen(A)/2] = '\0';
    strcat(secret,B+strlen(B)/2);
    
    

    printf("%s\n", secret);

    return 0;
}

```

---

[View on CodeChef](https://www.codechef.com/problems/ULRTJC01)
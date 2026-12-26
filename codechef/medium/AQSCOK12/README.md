# AQSCOK12

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Compare character array

Write a program to input two character arrays from the user and compare them for equality.

 **Steps to Complete:** 

- Use `for` loops to input 5 characters each into the first and second arrays.
- Use the `memcmp()` function to compare the two arrays.
- Print `"Both character arrays are equal"` if the arrays match; otherwise, print `"The character arrays are different"`.
### Sample 1:
Input
Output
```
A B C D E
A B C D E
```
```
Both character arrays are equal
```
### Explanation:

All characters match exactly in both value and order, so the arrays are identical.

### Sample 2:
Input
Output
```
A B C D E
a b c d e
```
```
The character arrays are different
```
### Explanation:

Uppercase 'A' and lowercase 'a' are not equal because they have different ASCII values ('A' = 65, 'a' = 97).

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-26T13:44:14.416Z  

```c
#include <stdio.h>
#include <string.h>

int main() {
    
    // Ttwo array to store 5 characters
    char str1[5];  
    char str2[5]; 

    // Input 5 characters for the first array here
    for (int i = 0 ; i < 5 ; i++)
    {
        scanf(" %c",&str1[i]);
    }
    
    // Input 5 characters for the second array here
    for (int i = 0 ; i < 5 ; i++)
    {
        scanf(" %c",&str2[i]);
    }

    // Compare the two arrays (5 characters each) here
   if (memcmp(str1,str2,5) == 0) {
        printf("Both character arrays are equal\n");  
    } else {
        printf("The character arrays are different\n");
    }

    return 0;  
}
```

---

[View on CodeChef](https://www.codechef.com/problems/AQSCOK12)
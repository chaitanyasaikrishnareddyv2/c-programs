# NRJAYK14

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Character Array Size Investigation

In this example, we demonstrate how to use the `sizeof()` operator in C to calculate the total size, element size, and number of elements in different character arrays. We use three arrays: one to store vowels, another for consonants, and a third for digit characters.

 **When executed, the code will show:** 

```
Vowels array:
Total size: 10 bytes
Element size: 1 byte
Number of elements: 10

Consonants array:
Total size: 5 bytes
Element size: 1 byte
Number of elements: 5

Digits array:
Total size: 7 bytes
Element size: 1 byte
Number of elements: 7

```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-26T11:52:55.182Z  

```c
#include <stdio.h>

int main() {
    // Declare and initialize the array
    char vowels[10] = {'a', 'e', 'i', 'o', 'u'}; 
    char consonants[5] = {'b', 'c', 'd', 'f', 'g'}; 
    char digits[7] = {'0', '1', '2', '3', '4', '5', '6'}; 

    // Calculate and print sizes for vowels array
    printf("Vowels array:\n");
    printf("Total size: %zu bytes\n", sizeof(vowels));
    printf("Element size: %zu byte\n", sizeof(vowels[0]));
    printf("Number of elements: %zu\n\n", sizeof(vowels)/sizeof(vowels[0]));

    // Calculate and print sizes for consonants array
    printf("Consonants array:\n");
    printf("Total size: %zu bytes\n", sizeof(consonants));
    printf("Element size: %zu byte\n", sizeof(consonants[0]));
    printf("Number of elements: %zu\n\n", sizeof(consonants)/sizeof(consonants[0]));

    // Calculate and print sizes for digits array
    printf("Digits array:\n");
    printf("Total size: %zu bytes\n", sizeof(digits));
    printf("Element size: %zu byte\n", sizeof(digits[0]));
    printf("Number of elements: %zu\n", sizeof(digits)/sizeof(digits[0]));

    return 0; 
}

```

---

[View on CodeChef](https://www.codechef.com/problems/NRJAYK14)
# DRPYYZ11

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Double Pointer Value Access
-

Write a program that declares a character letter (`A`), a pointer `ptr` that stores its address, and a pointer-to-pointer `ptr_ptr` that stores the address of `ptr`.

-

Complete the program to print the original character value and verify that it can be accessed using both *ptr and **ptr_ptr. And display the output.

 **Expected Output:** 

```
Value of letter: A
Address stored in ptr: <address>
Value at *ptr: A
Address stored in ptr_ptr: <address>
Value at *ptr_ptr: <address>
Value at **ptr_ptr: A

```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-28T06:05:26.903Z  

```c

#include <stdio.h>

int main() {
    // Create a character variable 'letter' with value 'A'
    char letter = 'A';
    // Create a pointer 'ptr' that points to 'letter'
    char* ptr = &letter;
    // Create a pointer-to-pointer 'ptr_ptr' that points to 'ptr'
    char** ptr_ptr = &ptr;
    // Print the value of 'letter'
     printf("Value of letter: %c\n", letter);
    
    // Print the address stored in 'ptr' 
     printf("Address stored in ptr: %p\n", ptr);
     
    // Print the value obtained by dereferencing 'ptr' (*ptr)
     printf("Value at *ptr: %c\n", *ptr);
    
    // Print the address stored in 'ptr_ptr'
    printf("Address stored in ptr_ptr: %p\n", ptr_ptr);
    
    // Print the value obtained by dereferencing 'ptr_ptr' once.
     printf("Value at *ptr_ptr: %p\n", *ptr_ptr);
     
    // Print the value obtained by dereferencing 'ptr_ptr' twice
    printf("Value at **ptr_ptr: %c\n", **ptr_ptr);
    
    return 0;
}

```

---

[View on CodeChef](https://www.codechef.com/problems/DRPYYZ11)
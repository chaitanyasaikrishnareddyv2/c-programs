# IMVQUQ06

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Jump to a Specific Character in a File
- In this example, we create a program that opens a file named sample.txt, moves the file pointer to a specific byte offset, and reads the character at that position. We use the fseek() function to manually move the file pointer 5 bytes from the beginning of the file, and then use fgetc() to read the next character.

 **Example File Content** 

```
ABCDE12345

```

 **Expected Output** 

```
Character after seeking: 1

```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** 0  
**Submitted:** 2027-01-02T11:51:29.604Z  

```c
#include <stdio.h>

void run_main_program() {
    FILE *file = fopen("/home/chef/workspace/sample.txt", "r");

    if (file == NULL) {
        printf("Error opening file.\n");
    }
    else{
        // Move 5 bytes from the beginning (0-based indexing)

```

---

[View on CodeChef](https://www.codechef.com/problems/IMVQUQ06)
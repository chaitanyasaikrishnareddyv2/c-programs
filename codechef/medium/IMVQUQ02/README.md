# IMVQUQ02

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Track File Write Position

In this example, we create a program that writes a message to a file and then uses the `ftell()` function to determine the current position of the file pointer after the write operation.

This demonstrates how to:

- Open a file in write mode
- Write a fixed message using `fprintf()`
- Use `ftell()` to find out how many bytes have been written so far
- Display that position using `printf()`

We will write the line:

```
Write complete.

```

to a file named `tracklog.txt`, and then print the current file position.

 **Expected Output** 

```
Current position: 16

```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** 0  
**Submitted:** 2027-01-02T11:43:09.492Z  

```c
#include <stdio.h>

void run_main_program() {
    // Step 1: Open the file in write mode
    FILE *file = fopen("/home/chef/workspace/tracklog.txt", "w");

    // Step 2: Check if the file opened
    if (file == NULL) {
        printf("Error opening file.\n");
    }

```

---

[View on CodeChef](https://www.codechef.com/problems/IMVQUQ02)
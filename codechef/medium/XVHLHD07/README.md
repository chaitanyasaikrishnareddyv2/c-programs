# XVHLHD07

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Display File Contents Character by Character

You are given a text file named `message.txt` that contains a simple message. Your task is to read and display the entire content of this file **one line at a time**, exactly as it appears in the file.

 **Steps to Complete** 

- Open the file `message.txt` in **read mode** using `fopen()`.
- Check whether the file opened successfully.
- Read each line from the file using `fgets()` in a loop.
- Print each line using `printf()`.
- Close the file using `fclose()` after reading.

 **Expected Output Example** 

If `message.txt` contains:

```
Hello!
Welcome to C programming.

```

Your program should output:

```
Hello!
Welcome to C programming.

```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** 0  
**Submitted:** 2026-12-29T07:53:15.142Z  

```c
#include <stdio.h>

// Reads and prints contents of message.txt line by line
void run_main_program() {
    // Step 1: Open the file in read mode
    FILE *file  = fopen("/home/chef/workspace/message.txt", "r");

    // Step 2: Check if the file opened successfully
    if (file == NULL) {
        printf("Error: Unable to open message.txt\n");

```

---

[View on CodeChef](https://www.codechef.com/problems/XVHLHD07)
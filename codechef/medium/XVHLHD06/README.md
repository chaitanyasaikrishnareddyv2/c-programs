# XVHLHD06

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Read Configuration File Line by Line

You are given a file named `config.txt` that contains application configuration settings. Your task is to read and display the content of this file **Line by Line**.

 **Steps to Complete:** 

- **Open the file** using `fopen()` in **read mode**.
- **Check** if the file was opened successfully.
- **Read each line** using `fgets()` in a loop until end of file.
- **Print** each line using `printf()`.
- **Close the file** using `fclose()` once reading is complete.

 **Expected Output Example** 

If `config.txt` contains:

```
port=8080
debug=true

```

Your program should output:

```
port=8080
debug=true

```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** 0  
**Submitted:** 2026-12-29T06:41:30.658Z  

```c
#include <stdio.h>

// Function to read and print contents of config.txt line by line
void run_main_program() {
    // Step 1: Open the file in read mode
    FILE *file = fopen("/home/chef/workspace/config.txt", "r");

    // Step 2: Check if the file opened successfully
    if (file == NULL) {
        printf("Error: Unable to open configuration file.\n");

```

---

[View on CodeChef](https://www.codechef.com/problems/XVHLHD06)
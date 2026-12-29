# XVHLHD03

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Check Access to Configuration File

In this problem, you are given a partial C program that attempts to open a file named `config.txt`. The program includes some of the logic to open the file and print a success message. Your task is to complete the missing logic to safely check if the file was opened and to print an error message if it was not.

 **Your Task:** Complete the missing parts of the code where indicated by `// Write your code here`.

- **Check if the file was successfully opened.** 
- **Print an error message** if the file cannot be opened.
- **Close the file** if it was successfully opened.

 **Expected Output** 

If the file opens successfully:

```
Configuration file is ready.

```

If the file cannot be opened:

```
Error: Unable to open configuration file.

```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** 0  
**Submitted:** 2026-12-29T06:22:05.404Z  

```c
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Function to open the file in read mode
FILE* openFile() {
    char filePath[100] = "/home/chef/workspace/config.txt";

    // Write your code here
    FILE *file = fopen(filePath,"r");

```

---

[View on CodeChef](https://www.codechef.com/problems/XVHLHD03)
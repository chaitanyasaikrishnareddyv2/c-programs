# XVHLHD22

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Help File Generator
- In this example, we are building a simple help file for a command-line application. The task is to write **three lines of instructions** to a file named `help.txt`.
- Each instruction should be written on a **separate line**, using the `fprintf()` function. This will help users understand how to interact with the application.

 **Steps to Complete** 

- Include the header file: `stdio.h`
- Open the file `help.txt` in **write mode** using: ```
FILE *file = fopen("help.txt", "w");

```
- Check if the file opened successfully:
- If successful, write the following 3 lines to the file: ```
Line 1: Use --help to show options.
Line 2: Use --version to check version.
Line 3: Use --exit to quit the program.

``` Use `fprintf()` for each line, and include `\n` at the end of each.
- Close the file using `fclose()`

 **Expected Output in `help.txt`** 

```
Line 1: Use --help to show options.
Line 2: Use --version to check version.
Line 3: Use --exit to quit the program.

```

 **Don't forget to check `help.txt` as you run the code**

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** 0  
**Submitted:** 2027-01-02T11:08:46.722Z  

```c
#include <stdio.h>

void run_main_program() {
    // Step 1: Open file in write mode
    FILE *file = fopen("/home/chef/workspace/help.txt", "w");

    // Step 2: Check if file opened successfully
    if (file == NULL) {
        printf("Error opening help.txt\n");
    }

```

---

[View on CodeChef](https://www.codechef.com/problems/XVHLHD22)
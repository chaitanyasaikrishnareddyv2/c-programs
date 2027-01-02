# XVHLHD26

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Append Line to Notes File

In this example, we are developing a simple notes application. Each time the program runs, it should append a new line to a file named `notes.txt`. The line to be appended is:

```
Note: Task added to list.

```

This program should preserve any existing content in the file. If the file does not exist, it should be created automatically. Use **append mode** (`"a"`) to ensure the new line is added at the end without deleting previous content.

Steps to Complete

-

Include the required header file: `stdio.h`

-

Open the file using `fopen()` with mode `"a"`:

```
FILE *file = fopen("notes.txt", "a");

```
-

Check if the file opened successfully:

-

If not, print:

```
Error opening the file.

```

and return `1`

-

Use `fprintf()` to write the line:

```
Note: Task added to list.

```
-

Close the file using `fclose()`

File Path

Use: `/home/chef/workspace/notes.txt`

Expected File Output (after two runs)

```
Note: Task added to list.
Note: Task added to list.

```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** 0  
**Submitted:** 2027-01-02T11:28:11.148Z  

```c
#include <stdio.h>

void run_main_program() {
    // Step 1: Open file in append mode
    FILE *file = fopen("/home/chef/workspace/notes.txt", "a");

    // Step 2: Check for success
    if (file == NULL) {
        printf("Error opening the file.\n");
    }

```

---

[View on CodeChef](https://www.codechef.com/problems/XVHLHD26)
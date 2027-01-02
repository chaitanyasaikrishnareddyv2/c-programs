# XVHLHD14

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Open a File in Write Mode
- In this example, we are learning the foundational skill of opening a file in C using write mode. The task is to open a file named `output.txt` and verify whether it was opened successfully. You do **not** need to write anything to the file—just open it and close it.
- This task demonstrates how to use the `fopen()` function in **write mode (`"w"`)**, and how to safely check whether the file was opened correctly. If the file does not exist, it should be created. If it does exist, it will be **emptied**.

 **Steps to Complete** 

- Include the required header file: `stdio.h`
- Open the file using `fopen()` with mode `"w"`: ```
FILE *file = fopen("output.txt", "w");

```
- Check if the file was opened successfully: ```
if (file == NULL) {
    printf("Error: Could not open the file.\n");
    return 1;
}

```
- If successful, print a message: ```
printf("File opened successfully in write mode.\n");

```
- Close the file using `fclose()`.

 **File Path** Use either:

- `output.txt`
- `/home/chef/workspace/output.txt`

 **Expected Console Output** 

```
File opened successfully in write mode.

```

If the file cannot be opened:

```
Error: Could not open the file.

```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** 0  
**Submitted:** 2027-01-02T10:44:02.147Z  

```c
#include <stdio.h>

void run_main_program() {
    // Step 1 - Open the file in write mode
    FILE *file = fopen("/home/chef/workspace/output.txt", "w");

    // Step 2 - Check if the file opened successfully
    if (file == NULL) {
        printf("Error: Could not open the file.\n");
    }

```

---

[View on CodeChef](https://www.codechef.com/problems/XVHLHD14)
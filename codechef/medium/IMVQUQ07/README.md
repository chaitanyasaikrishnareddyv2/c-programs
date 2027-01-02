# IMVQUQ07

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Read Character from Specific Position

You are creating a simple file analyzer tool that reads the second-last character from a file. This can be helpful when inspecting structured text files that include special footer characters or delimiters.

Your task is to:

- Open a file named `footer.txt` in **read** mode.
- Move the file pointer to 2 bytes before the end of the file using `fseek()`.
- Read the character at that position using `fgetc()`.
- Print the result in the following format:
```
Second last character: <character>

```

 **Expected Output** 

```
Second last character: r

```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** 0  
**Submitted:** 2027-01-02T11:57:47.476Z  

```c
#include <stdio.h>

void run_main_program() {
    FILE *file = fopen("/home/chef/workspace/footer.txt", "r");

    if (file == NULL) {
        printf("Error opening file.\n");
    }
    else{
        fseek(file, -2 ,SEEK_END); // Seek 2 bytes before end(use -2)

```

---

[View on CodeChef](https://www.codechef.com/problems/IMVQUQ07)
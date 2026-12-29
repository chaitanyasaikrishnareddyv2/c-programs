# XVHLHD02

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Open username file

In this example, we open a text file in **read mode** and return the file pointer using a function.

The file `username.txt` is already saved at the specified path.

 **File Path** You can use either of the below paths:

- `/home/chef/workspace/username.txt`
- `username.txt`

 **Note:** 

- We have just **accessed** the file.
- We have **not read** any contents of the file.
- We have **not written** any new content to the file.

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** 0  
**Submitted:** 2026-12-29T06:10:36.429Z  

```c
#include <stdio.h>

FILE* openFile() {
    char filename[100] = "username.txt";
    FILE *file = fopen(filename, "r");
    return file;
}

int main() {
    FILE *file = openFile();

```

---

[View on CodeChef](https://www.codechef.com/problems/XVHLHD02)
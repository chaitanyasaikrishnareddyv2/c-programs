# IMOVKR06

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Writing Student Information to a CSV File in C

In this example, we demonstrate how to **write structured student information to a CSV file** using standard file I/O functions in C.

-

The program opens a file named `students.csv` using `fopen()` in write mode, writes a header row and multiple student records using `fprintf()`, and ensures the data is saved properly by closing the file with `fclose()`.

-

This is a common technique for exporting tabular data such as student records, making it easy to process the file later in tools like Excel, Python, or data analysis software.

 **Expected Output:** 

```
CSV file 'students.csv' created with student data.

```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** 0  
**Submitted:** 2027-01-02T13:02:32.018Z  

```c
#include <stdio.h>

int main() {
    // Open the CSV file for writing
    FILE *file = fopen("students.csv", "w");

    // Check if the file opened successfully
    if (file != NULL) {
        // Write the header row
        fprintf(file, "Name,Age,Grade\n");

```

---

[View on CodeChef](https://www.codechef.com/problems/IMOVKR06)
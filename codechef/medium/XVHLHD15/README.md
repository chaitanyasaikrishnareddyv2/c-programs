# XVHLHD15

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Create an Empty File
- You are building a utility that prepares output files for a future logging system. Your task is to create a file named `report.txt` by opening it in **write mode**.
- This task helps you practice the foundational file operation of **safely opening a file using `fopen()` with mode `"w"`** and then **closing it with `fclose()`**.

 **Steps to Complete** 

- Include the required header: `stdio.h`
- Use `fopen()` to open the file `report.txt` in write mode: ```
FILE *file = fopen("report.txt", "w");

```
- Check if the file was opened successfully:
- If not, print: `Error: Could not open report.txt` and return `1`
- If the file was opened, print: ```
report.txt created successfully.

```
- Close the file using `fclose()`

 **Expected Output (Console)** 

```
report.txt created successfully.

```

If the file cannot be opened:

```
Error: Could not open report.txt

```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** 0  
**Submitted:** 2027-01-02T10:45:19.044Z  

```c
    else{
        // Step 3 - Print success message
        printf("report.txt created successfully.\n");

        // Step 4 - Close the file
        fclose(file);

    }
    
}

```

---

[View on CodeChef](https://www.codechef.com/problems/XVHLHD15)
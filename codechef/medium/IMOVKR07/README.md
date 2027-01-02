# IMOVKR07

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Complete the CSV Writer Program in C
- You are given a partially completed C program that writes student names and their scores into a CSV file named data.csv. Some key steps in the program are missing and marked with comments.
- Your task is to complete the missing parts of the code.

 **Steps to complete:** 

- Open the file in write mode using `fopen()`
```
FILE *file = fopen("data.csv", "w");

```
- Check if the file opened successfully
```
if (file == NULL) {
    printf("Error opening file!\n");
    return 1;
}

```
- Write the header row using `fprintf()`
```
fprintf(file, "Name,Score\n");

```

 **Expected output:** 

```
Data written to file successfully.

```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** 0  
**Submitted:** 2027-01-02T13:05:18.935Z  

```c
    fprintf(file, "Name,Score\n");
    fprintf(file, "Alice,85\n");
    fprintf(file, "Bob,90\n");
    fprintf(file, "Charlie,78\n");

    fclose(file);
    return 0;  // Signal success
}

// Main just calls the data-writing function and prints user message

```

---

[View on CodeChef](https://www.codechef.com/problems/IMOVKR07)
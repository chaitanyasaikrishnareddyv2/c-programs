# IMOVKR03

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Read and Display Employee Records from a CSV File
-

You are provided with a partial C program that reads and displays the contents of a CSV file named `employees.csv`. The program processes each line from the file, splits it into fields (columns), and prints each field with spacing.

-

Your task is to complete the missing parts of the code.

 **Steps to Complete:** 

- Open the file using `fopen()` in `"r"` mode
- Check if the file opened successfully
- Read each line using `fgets()` and split using `strtok()`
- Close the file after reading

 **Expected Output** 

```
Name Department Email  
Alice HR alice@company.com  
Bob Engineering bob@company.com  

```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** 0  
**Submitted:** 2027-01-02T12:55:59.444Z  

```c
        char line[100];  // Buffer to store each line

        // Step 3: Read lines one by one
        while (fgets(line,100,file)) {
            // Remove newline character at the end if present
            line[strcspn(line,"\n")] = '\0';

            // Split line into fields using comma as delimiter
            char *field = strtok(line,",");


```

---

[View on CodeChef](https://www.codechef.com/problems/IMOVKR03)
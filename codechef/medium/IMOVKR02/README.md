# IMOVKR02

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Read and Display Data from CSV File

This example demonstrates how to read and parse a CSV file in C by processing each character from a file named `patients.csv`. The program reads the file line by line and prints each value separated by commas directly to the console.

- The file `patients.csv` is opened using `fopen()`.
- Each line is read using `fgets(line, sizeof(line), file)`.
- Inside the loop, each character is checked:
- If the character is a comma `,`,the current value is printed followed by a space.
- Otherwise, the character is added to a temporary string (cell).
- After the loop finishes reading a line, the final cell is printed, followed by a newline.

 **When executed, the code will show:** 

```
Amit Sharma 45
Neha Verma 38
Kunal Mehta 41

```

## Solution

**Language:** plaintext  
**Runtime:** 0.00 s  
**Memory:** 0  
**Submitted:** 2027-01-02T12:44:15.217Z  

```plaintext
Amit,Sharma,45
Neha,Verma,38
Kunal,Mehta,41
```

---

[View on CodeChef](https://www.codechef.com/problems/IMOVKR02)
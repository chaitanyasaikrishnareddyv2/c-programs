# XVHLHD27

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Append Log Entry to a File

You are developing a simple logging system. Every time the program runs, it should append a new line to a log file called `eventlog.txt`. The program must preserve all existing content in the file and simply add a new log entry at the end.

This exercise will help you practice using **append mode** in file operations.

 **Steps to Complete** 

- Open the file `eventlog.txt` in **append mode** using: ```
FILE *file = fopen("eventlog.txt", "a");

```
- Check if the file opened successfully:
- If not, print: ```
Error opening the file.

```
- Use `fprintf()` to append the following line to the file: ```
New log entry created.

```
- Close the file using `fclose()`

 **Expected File Output (after multiple runs)** 

```
New log entry created.
New log entry created.
New log entry created.

```

## Solution

**Language:** plaintext  
**Runtime:** 0.00 s  
**Memory:** 0  
**Submitted:** 2027-01-02T11:32:06.980Z  

```plaintext
New log entry created.
New log entry created.
New log entry created.

```

---

[View on CodeChef](https://www.codechef.com/problems/XVHLHD27)
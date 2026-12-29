# XVHLHD08 - Rating 850

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Count Characters in a File
-

You are building a utility that analyzes the contents of a plain text file. Your first task is to calculate how many characters the file contains, including spaces and newlines.

-

Your program should read the file **line by line** using `fgets()`, and count the total number of characters in the file.

 **Steps to Complete:** 

- Open the file using `fopen()` in **read mode**.
- Check if the file opened successfully.
- Use a `while` loop with `fgets()` to read one line at a time.
- For each line, use `strlen()` to count characters (including spaces and `\n`), and add to a `charCount` variable.
- Close the file.
- After reading the file, print:
```
Total characters: <charCount>

```

 **Example Input File (`notes.txt`):** 

```
Hello
C language

```

 **Expected Output:** 

```
Total characters: 16

```

 **It shows 16 instead of 15 because the newline character (\n) is also counted.**

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** 0  
**Submitted:** 2026-12-29T07:55:29.078Z  

```c
        char line[256];
        int total_characters = 0;

        while (fgets(line,256,file)) {

            // Count characters in this line
            total_characters += strlen(line);
        }

        fclose(file);

```

---

[View on CodeChef](https://www.codechef.com/problems/XVHLHD08)
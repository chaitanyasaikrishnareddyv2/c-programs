# XVHLHD23 - Rating 750

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Write Tips to a Text File
- You are writing a program that provides helpful programming tips for beginners. Your task is to open and write **three different tips**, each on a **separate line**.
- This problem helps you practice opening a file in **write mode**, checking for success, and writing **multiple lines** using `fprintf()`.

 **Steps to Complete** 

-

Open the file `tips.txt` in write mode using:

```
FILE *file = fopen("tips.txt", "w");

```
-

Check if the file opened successfully:

- If not, print: ```
Error opening tips.txt

```
-

Write the following lines to the file using `fprintf()`:

```
Tip 1: Always initialize your variables.
Tip 2: Use comments to explain your code.
Tip 3: Close files after using them.

```
-

Close the file using `fclose()`

Expected File Output

```
Tip 1: Always initialize your variables.
Tip 2: Use comments to explain your code.
Tip 3: Close files after using them.

```

 **Don't forget to check `tips.txt` as you run the code.**

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** 0  
**Submitted:** 2027-01-02T11:13:10.113Z  

```c
    else{
        // Step 3: Write 3 tips using fprintf()
        fprintf(file, "Tip 1: Always initialize your variables.\n");
        fprintf(file, "Tip 2: Use comments to explain your code.\n");
        fprintf(file, "Tip 3: Close files after using them.\n");

        // Step 4: Close the file
        fclose(file);
    }


```

---

[View on CodeChef](https://www.codechef.com/problems/XVHLHD23)
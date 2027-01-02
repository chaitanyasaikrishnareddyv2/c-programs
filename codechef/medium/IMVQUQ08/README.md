# IMVQUQ08

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Reverse Log Peek
-

You are building a diagnostic tool to help analyze the end of log or text files. Your task is to read and print the last 3 characters of a file named `tail.txt`, printing each on a new line with a label.

-

This is useful when scanning trailing file data such as status codes, delimiters, or recent entries.

 **Steps to Complete** 

- Open the file `tail.txt` in **read mode** using `fopen()`.
- Use `fseek()` to move the file pointer relative to the end of the file.
- Use individual `fseek()` and `fgetc()` calls to:
- Move to each of the last 3 character positions.
- Read and print each character with its respective label.
- Print output in this format: ```
Last character: <char>
Second last character: <char>
Third last character: <char>

```
- Close the file using `fclose()`.

 **Expected Output** 

```
Last character: G  
Second last character: F  
Third last character: E  

```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** 0  
**Submitted:** 2027-01-02T12:00:42.905Z  

```c
    }

}

int main() {
    run_main_program();
    return 0;
}

```

---

[View on CodeChef](https://www.codechef.com/problems/IMVQUQ08)
# IMOVKR04

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Count Attendance Entries from CSV File
-

You are provided with a partial C program that reads and displays the contents of a CSV file named `books.csv`. The program processes each field from the file and prints them with appropriate spacing.

-

Your task is to complete the missing parts of the code.

 **Steps to Complete:** 

- Open the file using fopen() in "r" mode
- Check if the file opened successfully
- Read a line using fgets()
- Remove newline character if present
- Use strtok() to split the line into fields
- Print each field followed by two spaces
- Repeat for each line

 **Expected Output** 

```
Title Author Year
1984 George Orwell 1949
To Kill a Mockingbird Harper Lee 1960

```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** 0  
**Submitted:** 2027-01-02T13:01:49.537Z  

```c
    if (!file) {  // Step 2: Error check
        printf("Error: Could not open file.\n");
    }
    else {
        char line[100];  // Buffer to store each line

        // Step 3: Read lines one by one
        while (fgets(line,100,file)) {
            // Step 4: Remove newline if present
            line[strcspn(line,"\n")] = '\0';

            // Step 5: Split line using comma
            char *field = strtok(line,",");

            // Step 6: Print each field
            while (field != NULL) {
                printf("%s  ", field);
               field =  strtok(NULL,",");
            }

            printf("\n");  // Newline after each row
        }


   FILE *file = fopen("books.csv", "r");  // Step 1: Open file
void run_main_program() {

        fclose(file);  // Step 7: Close the file
    }
}

int main() {
    run_main_program();
    return 0;
}

```

---

[View on CodeChef](https://www.codechef.com/problems/IMOVKR04)
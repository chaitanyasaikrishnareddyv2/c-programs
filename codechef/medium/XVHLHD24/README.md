# XVHLHD24

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Write Numbered Quotes to a File

You are creating a program that logs motivational quotes for the week. Each quote should be written on a new line in a file named `quotes.txt`. The quotes must be numbered from 1 to 5 using a prefix like `Quote 1:`, `Quote 2:`, and so on.

Use a `for` loop to repeat the writing process, and make sure the file is properly opened, written to, and closed.

 **Steps to Complete** 

-

Include the header file `stdio.h`

-

Open the file `quotes.txt` in write mode using:

```
FILE *file = fopen("quotes.txt", "w");

```
-

Check if the file opened successfully:

-

If not, print:

```
Error opening quotes.txt

```

and return `1`

-

Use a `for` loop that runs 5 times:

-

In each iteration, write a line in the following format:

```
Quote 1: Stay positive.
Quote 2: Keep learning.
Quote 3: Believe in yourself.
Quote 4: Never give up.
Quote 5: Code with confidence.

```
-

Close the file using `fclose()`

File Path

Use: `/home/chef/workspace/quotes.txt`

Expected File Output

```
Quote 1: Stay positive.
Quote 2: Keep learning.
Quote 3: Believe in yourself.
Quote 4: Never give up.
Quote 5: Code with confidence.

```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** 0  
**Submitted:** 2027-01-02T11:18:57.682Z  

```c
        for (int i = 0 ; i < 5 ; i++)
        {
            fprintf(file,"Quote %d: %s\n",i+1,quotes[i]);
        }

        // Step 4 - Close the file
        fclose(file);
    }

}

```

---

[View on CodeChef](https://www.codechef.com/problems/XVHLHD24)
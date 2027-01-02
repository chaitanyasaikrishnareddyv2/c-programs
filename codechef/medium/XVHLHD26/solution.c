#include <stdio.h>

void run_main_program() {
    // Step 1: Open file in append mode
    FILE *file = fopen("/home/chef/workspace/notes.txt", "a");

    // Step 2: Check for success
    if (file == NULL) {
        printf("Error opening the file.\n");
    }

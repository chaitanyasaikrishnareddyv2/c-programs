#include <stdio.h>

void run_main_program() {
    // Step 1: Open the file in write mode
    FILE *file = fopen("/home/chef/workspace/tracklog.txt", "w");

    // Step 2: Check if the file opened
    if (file == NULL) {
        printf("Error opening file.\n");
    }

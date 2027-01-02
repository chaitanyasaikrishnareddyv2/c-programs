#include <stdio.h>

void run_main_program() {
    // Step 1: Open file in write mode
    FILE *file = fopen("/home/chef/workspace/help.txt", "w");

    // Step 2: Check if file opened successfully
    if (file == NULL) {
        printf("Error opening help.txt\n");
    }

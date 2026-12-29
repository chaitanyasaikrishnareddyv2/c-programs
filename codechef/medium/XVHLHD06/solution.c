#include <stdio.h>

// Function to read and print contents of config.txt line by line
void run_main_program() {
    // Step 1: Open the file in read mode
    FILE *file = fopen("/home/chef/workspace/config.txt", "r");

    // Step 2: Check if the file opened successfully
    if (file == NULL) {
        printf("Error: Unable to open configuration file.\n");

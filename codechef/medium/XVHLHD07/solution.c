#include <stdio.h>

// Reads and prints contents of message.txt line by line
void run_main_program() {
    // Step 1: Open the file in read mode
    FILE *file  = fopen("/home/chef/workspace/message.txt", "r");

    // Step 2: Check if the file opened successfully
    if (file == NULL) {
        printf("Error: Unable to open message.txt\n");

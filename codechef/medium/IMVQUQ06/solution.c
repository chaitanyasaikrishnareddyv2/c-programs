#include <stdio.h>

void run_main_program() {
    FILE *file = fopen("/home/chef/workspace/sample.txt", "r");

    if (file == NULL) {
        printf("Error opening file.\n");
    }
    else{
        // Move 5 bytes from the beginning (0-based indexing)

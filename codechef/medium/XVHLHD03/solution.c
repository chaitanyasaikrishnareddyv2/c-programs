#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Function to open the file in read mode
FILE* openFile() {
    char filePath[100] = "/home/chef/workspace/config.txt";

    // Write your code here
    FILE *file = fopen(filePath,"r");

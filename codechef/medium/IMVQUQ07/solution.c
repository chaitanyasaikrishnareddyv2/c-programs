#include <stdio.h>

void run_main_program() {
    FILE *file = fopen("/home/chef/workspace/footer.txt", "r");

    if (file == NULL) {
        printf("Error opening file.\n");
    }
    else{
        fseek(file, -2 ,SEEK_END); // Seek 2 bytes before end(use -2)

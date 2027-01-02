#include <stdio.h>

int main() {
    // Open the CSV file for writing
    FILE *file = fopen("students.csv", "w");

    // Check if the file opened successfully
    if (file != NULL) {
        // Write the header row
        fprintf(file, "Name,Age,Grade\n");

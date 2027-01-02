    if (!file) {  // Step 2: Error check
        printf("Error: Could not open file.\n");
    }
    else {
        char line[100];  // Buffer to store each line

        // Step 3: Read lines one by one
        while (fgets(line,100,file)) {
            // Step 4: Remove newline if present
            line[strcspn(line,"\n")] = '\0';

            // Step 5: Split line using comma
            char *field = strtok(line,",");

            // Step 6: Print each field
            while (field != NULL) {
                printf("%s  ", field);
               field =  strtok(NULL,",");
            }

            printf("\n");  // Newline after each row
        }


   FILE *file = fopen("books.csv", "r");  // Step 1: Open file
void run_main_program() {

        fclose(file);  // Step 7: Close the file
    }
}

int main() {
    run_main_program();
    return 0;
}

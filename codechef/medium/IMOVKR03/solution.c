        char line[100];  // Buffer to store each line

        // Step 3: Read lines one by one
        while (fgets(line,100,file)) {
            // Remove newline character at the end if present
            line[strcspn(line,"\n")] = '\0';

            // Split line into fields using comma as delimiter
            char *field = strtok(line,",");


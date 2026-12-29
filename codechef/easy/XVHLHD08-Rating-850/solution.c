        char line[256];
        int total_characters = 0;

        while (fgets(line,256,file)) {

            // Count characters in this line
            total_characters += strlen(line);
        }

        fclose(file);

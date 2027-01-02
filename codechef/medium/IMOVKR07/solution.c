    fprintf(file, "Name,Score\n");
    fprintf(file, "Alice,85\n");
    fprintf(file, "Bob,90\n");
    fprintf(file, "Charlie,78\n");

    fclose(file);
    return 0;  // Signal success
}

// Main just calls the data-writing function and prints user message

        for (int i = 0 ; i < 5 ; i++)
        {
            fprintf(file,"Quote %d: %s\n",i+1,quotes[i]);
        }

        // Step 4 - Close the file
        fclose(file);
    }

}

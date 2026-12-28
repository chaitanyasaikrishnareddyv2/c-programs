#include <stdio.h>
#include <string.h>
#include <limits.h>

#define NUM_BOOKS 5
#define MAX_TITLE_LENGTH 100

struct Book {
    char title[MAX_TITLE_LENGTH];
    int pages;
};

int main() {
    struct Book library[NUM_BOOKS];
    int i;

    for (i = 0; i < NUM_BOOKS; i++) {
        scanf(" %[^\n]", library[i].title);
        scanf("%d", &library[i].pages);
    }

    int shortest_index = 0;
    int min_length = INT_MAX;

    // --- YOUR CODE HERE ---
    for (i = 1 ; i < NUM_BOOKS ; i++)
    {
        if (strlen(library[i].title) < strlen(library[shortest_index].title))
        {
            shortest_index = i;
            
        }
    }
    
    
    

    // --- END OF YOUR CODE ---

    printf("%s\n", library[shortest_index].title);

    return 0;
}
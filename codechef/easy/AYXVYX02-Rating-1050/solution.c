#include <stdio.h>
#include <stdbool.h>

#define SIZE 10

int main() {
    
    int ids[SIZE];
    int firstDuplicate = 0;
    bool found = false;

    for (int i = 0; i < SIZE; i++) {
        scanf("%d", &ids[i]);
    }

    // --- YOUR CODE HERE ---
    for (int i = 0 ; i < SIZE; i++)
    {
        for (int j = i+1 ; j < SIZE ; j++)
        {
            if (ids[i] == ids[j])
            {
                firstDuplicate = ids[j];
                found = true;
                break;
            }
        }
    }




    // --- END OF YOUR CODE ---

    if (found) {
        printf("%d\n", firstDuplicate);
    } else {
        printf("No duplicates\n");
    }

    return 0;
}
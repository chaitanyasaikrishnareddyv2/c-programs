#include <stdio.h>

int main() {
    int warehouse[4][4];
    int target;
    int i, j;
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            scanf("%d", &warehouse[i][j]);
        }
    }

    scanf("%d", &target);

    int found = 0;
    int found_row, found_col;

    // --- START YOUR CODE HERE ---
    for (int i = 0 ; i < 4 ; i++)
    {
        for (int j = 0 ; j < 4 ; j++)
        {
            if (warehouse[i][j] == target)
            {
                found_row = i;
                found_col = j;
                found = 1;
                break;
            }
        }
    }




    // --- END YOUR CODE HERE ---

    if (found) {
        printf("Found at: %d %d\n", found_row, found_col);
    } else {
        printf("Part not found\n");
    }

    return 0;
}
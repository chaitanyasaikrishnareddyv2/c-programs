#include <stdio.h>

int main() {
    // Declare a 3x3 matrix to store students' test scores
    int scores[3][3];

    // Step 1: Take user input for the matrix
    scanf("%d %d %d", &scores[0][0], &scores[0][1], &scores[0][2]);
    scanf("%d %d %d", &scores[1][0], &scores[1][1], &scores[1][2]);
    scanf("%d %d %d", &scores[2][0], &scores[2][1], &scores[2][2]);

    // Step 2: Print the matrix in a readable format without using loops
    printf("Classroom Test Scores:\n");
    for (int i = 0 ; i < 3 ; i++)
    {
        for (int j = 0 ; j < 3 ; j++)
        {
            printf("%d ",scores[i][j]);
        }
        printf("\n");
    }
  
    return 0;
}

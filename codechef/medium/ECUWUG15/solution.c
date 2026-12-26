
#include <stdio.h>

int main() {
    int matrix[3][3];
    int sum = 0;
    
    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }
    
    /* Missing code here */
    for (int i = 0; i < 3 ; i++)
    {
        for (int j = 0 ; j < 3 ; j++)
        {
            sum+=matrix[i][j];
        }
    }
    printf("Sum of all elements: %d\n", sum);
    
    return 0;
}

#include <stdio.h>

int main() {
    int sales[3][3];
    int sr = 0 , sc =0;
    // Read the matrix from the user
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            scanf("%d", &sales[i][j]);
        }
    }

    // Calculate and print sum of each row
    for (int i = 0 ; i < 3 ; i++)
    {
        sr = 0;
        for (int j = 0 ; j < 3 ; j++)
        {
            sr+=sales[i][j];
        }
        printf("Sum of row %d: %d\n",i,sr);
    }
    
    

    // Calculate and print sum of each column
    for (int i = 0 ; i < 3 ; i++)
    {
        sc = 0;
        for (int j = 0 ; j < 3 ; j++)
        
        {
            sc+=sales[j][i];
        }
        printf("Sum of column %d: %d\n",i,sc);
    }
   
   

    return 0;
}

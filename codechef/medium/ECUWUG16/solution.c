#include <stdio.h>

int main() {
    int matrix[3][3];  
    int count = 0;    
    
     // write your code here
    for (int i = 0 ; i < 3 ; i++)
    {
        for (int j = 0 ; j < 3 ; j++)
        {
            scanf("%d",&matrix[i][j]);
            if (matrix[i][j]%2 == 0)
            {
                count++;
            }
        }
    }
    printf("Total even numbers: %d",count);
    return 0;
}

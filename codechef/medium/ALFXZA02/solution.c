#include <stdio.h>

int main() {
    int start, end;
    scanf("%d %d", &start, &end);
    int count = 0;
    int i;
    
    // Complete the code 
    for (start;start<=end;start++)
    {
        if (start%3 == 0 && start%5!=0)
        {
            count++;
        }
    }
    
    

    printf("%d\n", count);
    return 0;
}
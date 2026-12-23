#include <stdio.h>  

int main() {
    int start, end;

    // write your code here
    scanf("%d",&start);
    scanf("%d",&end);
    for (start;start<=end;start++)
    {
        if (start%3 == 0 && start%4 == 0)
        {
            printf("First number divisible by 3 and 4: %d",start);
            break;
        }
    }
    return 0;  
}

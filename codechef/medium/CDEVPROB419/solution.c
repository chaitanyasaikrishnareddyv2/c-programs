#include <stdio.h>

int main() {
    int start,end;   // Declare variables here!

    // take user input
    // take user input
    scanf("%d",&start);
    scanf("%d",&end);
    // write your code here!
    for (start;start<=end;start++)
    {
    if (start%5==0) {
            printf("Divisible by 5: %d\n", start);
        } else {
            printf("Not divisible by 5: %d\n", start);
        }
    }
  return 0; 
}

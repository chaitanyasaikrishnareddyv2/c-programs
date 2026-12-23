#include <stdio.h>

int main() {
    int step;
    int start = 60, end = 0;

    scanf("%d",&step);
    // Take user input of step
    

    // Count down from 60 to 0 using the step
    for (start;start>=end;start-=step) {
        
        // Print the countdown message 
        printf("T-minus %d seconds\n", start);
        

        
    }
    // Stop countdown at 0 or below
    if (start <=0) {
        printf("Launch aborted!\n");
    }

    return 0;  
}
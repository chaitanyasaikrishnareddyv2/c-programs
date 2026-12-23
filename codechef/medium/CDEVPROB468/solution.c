#include <stdio.h>

int main() {
    int charge;

  //  printf("Enter the starting charge percentage: ");
    scanf("%d", &charge);

    do {
        printf("Charging... %d%%\n", charge);  
        // Fill in this line to increment the charge by 1%
        charge++;
    } while (charge<=100); /* Fill in the condition to continue until charge reaches 100% */ 

    printf("Robot fully charged!\n");  

    return 0;
}

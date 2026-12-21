#include <stdio.h>

int main() {
    char category;
    int price;
    
    // Your code goes here
    scanf("%c",&category);
    
    // Use switch statement to determine ticket price
    switch (category) {
        case 'A':
            
            printf("Ticket Price: $%d\n", 20);
            break;
            
        case 'C':
           
           
            printf("Ticket Price: $%d\n", 10);
            break;
        
        case 'S':
            
            printf("Ticket Price: $%d\n", 15);
            break;
            
        default:
            printf("Invalid category\n");
    }

    return 0;
}

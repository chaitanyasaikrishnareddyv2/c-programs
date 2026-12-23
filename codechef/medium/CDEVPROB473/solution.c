#include <stdio.h>

int main() {
    int price;

    
    // Write your code here
    do 
    {
        scanf("%d",&price);
    }
    while (!(price>=1 && price<=500));
    printf("Item successfully purchased for $%d!\n",price );  // Output the valid price
   
    return 0;  
}

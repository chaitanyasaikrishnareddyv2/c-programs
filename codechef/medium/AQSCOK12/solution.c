#include <stdio.h>
#include <string.h>

int main() {
    
    // Ttwo array to store 5 characters
    char str1[5];  
    char str2[5]; 

    // Input 5 characters for the first array here
    for (int i = 0 ; i < 5 ; i++)
    {
        scanf(" %c",&str1[i]);
    }
    
    // Input 5 characters for the second array here
    for (int i = 0 ; i < 5 ; i++)
    {
        scanf(" %c",&str2[i]);
    }

    // Compare the two arrays (5 characters each) here
   if (memcmp(str1,str2,5) == 0) {
        printf("Both character arrays are equal\n");  
    } else {
        printf("The character arrays are different\n");
    }

    return 0;  
}

#include <stdio.h>

int main() {
    // Create a character variable 'letter' with value 'A'
    char letter = 'A';
    // Create a pointer 'ptr' that points to 'letter'
    char* ptr = &letter;
    // Create a pointer-to-pointer 'ptr_ptr' that points to 'ptr'
    char** ptr_ptr = &ptr;
    // Print the value of 'letter'
     printf("Value of letter: %c\n", letter);
    
    // Print the address stored in 'ptr' 
     printf("Address stored in ptr: %p\n", ptr);
     
    // Print the value obtained by dereferencing 'ptr' (*ptr)
     printf("Value at *ptr: %c\n", *ptr);
    
    // Print the address stored in 'ptr_ptr'
    printf("Address stored in ptr_ptr: %p\n", ptr_ptr);
    
    // Print the value obtained by dereferencing 'ptr_ptr' once.
     printf("Value at *ptr_ptr: %p\n", *ptr_ptr);
     
    // Print the value obtained by dereferencing 'ptr_ptr' twice
    printf("Value at **ptr_ptr: %c\n", **ptr_ptr);
    
    return 0;
}

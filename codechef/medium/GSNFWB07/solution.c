#include <stdio.h>

// Define a structure to represent a 3D box
struct Box {
    float length;  // Length of the box
    float width;   // Width of the box
    float height;  // Height of the box
};

// Function to update the dimensions of the box
// Takes a pointer to a Box structure (pass-by-reference)
void updateBox(struct Box *b) {
    
    // TODO: Modify the box dimensions here using pass-by-reference
    b->length = 20.00;
    b->width = 10.00;
    b->height = 15.00;
    
}

int main() {
    struct Box myBox;
    
    // Initialize the box with default dimensions
    myBox.length = 10.0;
    myBox.width = 5.0;
    myBox.height = 8.0;

    // Display the initial dimensions of the box
    printf("Initial dimensions of the box:\n");
    printf("Length: %.2f, Width: %.2f, Height: %.2f\n", myBox.length, myBox.width, myBox.height);

    // Call the function to update the box dimensions here
    

    // Display the updated dimensions after the function call
    printf("Updated dimensions of the box:\n");
    printf("Length: %.2f, Width: %.2f, Height: %.2f\n", myBox.length, myBox.width, myBox.height);

    return 0;
}
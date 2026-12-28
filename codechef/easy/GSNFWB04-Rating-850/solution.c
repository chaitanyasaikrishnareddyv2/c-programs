#include <stdio.h>
#include <string.h>

// Define a structure to hold product details
struct Product {
    char name[30];
    float price;
};

// Function that tries to update the product (copy)
void updateProduct(struct Product p) {
    // Change the copy of the product
    strcpy(p.name, "Updated Product");
    p.price = 99.99;
}

int main() {
    struct Product myProduct;

    // Take product name as input
    scanf("%s", myProduct.name);  // Read single-word name

    // Take product price as input
    scanf("%f", &myProduct.price);

    // Show product details before update
    printf("Before update:\n");
    printf("Name: %s\n", myProduct.name);
    printf("Price: %.2f\n", myProduct.price);

    // Call the update function (pass-by-value)
    updateProduct(myProduct);

    // Show product details after update attempt
    printf("After update:\n");
    printf("Name: %s\n", myProduct.name);
    printf("Price: %.2f\n", myProduct.price);

    return 0;
}
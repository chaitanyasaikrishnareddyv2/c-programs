#include <stdio.h>

int main() {
    char name[50];         // To store the person's name
    int age;               // To store the person's age
    char message[100];     // To store the final message

    // Read the name (single word)
    scanf("%s", name);

    // Read the age
    scanf("%d", &age);

    // Use sprintf() to build the message string
    sprintf(message, "%s is %d years old", name, age);

    // Print the final message
    printf("%s\n", message);

    return 0;
}



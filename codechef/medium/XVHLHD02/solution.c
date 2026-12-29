#include <stdio.h>

FILE* openFile() {
    char filename[100] = "username.txt";
    FILE *file = fopen(filename, "r");
    return file;
}

int main() {
    FILE *file = openFile();

#include <stdio.h>
#include <string.h>

int main() {
    
    char movie[50] = "Inception";
    char separator[] = " - ";
    char releaseYear[] = "2010";

   // write your code here
   strcat(movie,separator);
   strcat(movie,releaseYear);
    printf("Movie Info: %s\n",movie);
    printf("Title Length: %d characters",strlen(movie));
    return 0;
}
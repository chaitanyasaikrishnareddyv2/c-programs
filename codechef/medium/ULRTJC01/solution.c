#include <stdio.h>
#include <string.h>

int main() {
    char A[15], B[15];
    scanf("%s", A);
    scanf("%s", B);
    char secret[30] ;
    
    // Your code goes here
    strncpy(secret,A,strlen(A)/2);
    secret[strlen(A)/2] = '\0';
    strcat(secret,B+strlen(B)/2);
    
    

    printf("%s\n", secret);

    return 0;
}

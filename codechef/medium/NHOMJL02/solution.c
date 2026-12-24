#include <stdio.h>
#include <string.h>

int main() {
    char booking_code[10];
    char flight_number[4];
    int j = 0;

    // Read the 9-character booking code
    scanf("%s",booking_code);

    // --- Your code here ---
   if (strlen(booking_code) == 9)
   {
       for (int i = 3 ; i<6 ; i++)
       {
           flight_number[j] = booking_code[i];
           j++;
       }
   }
   
   

    // --- End of your code ---

    printf("%s\n", flight_number);

    return 0;
}
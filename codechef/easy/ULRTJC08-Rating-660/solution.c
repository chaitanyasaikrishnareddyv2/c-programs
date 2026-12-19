#include <stdio.h>

int main() {
    float usd;
    scanf("%f", &usd);

    // Complete the code
    float INR = usd*83.50;
    float final = INR+18*INR/100;
    printf("Initial USD amount: %f\n",usd);
    printf("After conversion to INR: %f\n",INR);
    printf("After adding GST: %f\n",final);
    
    
    return 0;
}

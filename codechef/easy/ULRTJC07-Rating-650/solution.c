#include <stdio.h>
#include <stdbool.h>

int main() {
    _Bool valA, valB;

    scanf("%d %d", &valA, &valB);
    
    // Code here 
    printf("A AND B: %d\n",valA && valB);
    printf("A OR B: %d\n",valA || valB);
    printf("NOT A: %d\n",!valA);
    printf("NOT B: %d\n",!valB);
    

    return 0;
}
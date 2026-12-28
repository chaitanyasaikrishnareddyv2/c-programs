#include <stdio.h>

int main() {
    int inventory_ids[5] = {101, 102, 103, 104, 105};
    
    int* p = &inventory_ids  ;
    p+=4;
   
    printf("%d\n", *p);
    
    return 0;
}
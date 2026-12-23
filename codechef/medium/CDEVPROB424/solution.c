#include <stdio.h>

int main() {
    int step;
    int start = 0, end = 30;

    // Take input of announcement interval
    scanf("%d",&step);

    // Loop from start to end using the given step
    for (start;start<=end;start+=step) {
        
            printf("Announcement at minute: %d\n", start);

    }

    return 0;  
}
